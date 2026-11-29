#include <algorithm>
#include <ios>
#include <limits.h>
#include <utility>
#include <vector>

class Solution {
public:
    // two arrays one is size m other is size n
    // if me merge then the median element is at m+n/2 but this will be O(m+n) brute force
    //So we choose the smallest array for "binary search"
	//We take left mid right for the smallest array
	//Then we take the left partition from left to mid 
	//Then we check if it is valid by checking if the rightmost element of both of the left partition of both arrays is greater than the other
	//for example if the righmost element of A is 4th and B is 3rd then we check if A4 < B4 AND B3 < A5
	//If this is true we return the 
	// 		i)  EVEN number of elements : min (rightmost of A and B) 
	// 		ii) ODD number of elements : AVG (min(AL,BL)+ max(AR,BR))
    double findMedianSortedArrays(std::vector<int>& nums1, std::vector<int>& nums2) {
	    if (nums1.size() > nums2.size())
			std::swap(nums1,nums2);
		int total = nums1.size() + nums2.size();
    	int half = (total+1)/2;
		int l=0;
    	int r=nums1.size();
		while (l<=r)
		{
			int nums1LeftPart = (l+r)/2;
			int nums2LeftPart = half-nums1LeftPart;

			int nums1MaxLeft = nums1LeftPart == 0 ? INT_MIN : nums1[nums1LeftPart-1];
			int nums1MinRight = nums1LeftPart == nums1.size() ? INT_MAX : nums1[nums1LeftPart];

			int nums2MaxLeft = nums2LeftPart == 0 ? INT_MIN : nums2[nums2LeftPart-1];
			int nums2MinRight = nums2LeftPart == nums2.size() ? INT_MAX : nums2[nums2LeftPart];


			if (nums1MaxLeft <= nums2MinRight && nums2MaxLeft <= nums1MinRight)
			{
				if (total%2 == 0 )
				{
					return (std::max( nums1MaxLeft, nums2MaxLeft) + std::min( nums1MinRight, nums2MinRight))/2.0;
				}
				else
				{
					return  std::max(nums1MaxLeft , nums2MaxLeft);
				}
			}
			else if (nums1MaxLeft > nums2MinRight)
			{
				r = nums1LeftPart -1;
			}
			else
			{
				l = nums1LeftPart+1;
			}
		}
    	return 0.0;
    }
};
