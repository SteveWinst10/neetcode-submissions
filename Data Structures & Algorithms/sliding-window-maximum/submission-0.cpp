#include <algorithm>
#include <climits>
#include <stdint.h>
#include <vector>

class Solution {
public:
    std::vector<int> maxSlidingWindow(std::vector<int>& nums, int k) {
        int l=0;
        int r=k-1;
        std::vector<int> maxElements;
        maxElements.reserve(nums.size()-k+1);
        int max = INT_MIN;
        int maxIndex=0;
        for (int i=0;i<k;++i)
        {
            if (max < nums[i])
            {
                max=nums[i];
                maxIndex=i;
            }
        }
        maxElements.push_back(max);
        while ((r+1<nums.size()))
        {
            ++l;
            ++r;
            if (maxIndex >=l)
            {
                if (nums[r] > max)
                {
                    max = nums[r];
                    maxIndex = r;
                }
            }
            else
            {
                max = INT_MIN;
                for (int i=l;i<=r;++i)
                {
                if (max < nums[i])
                {
                    max=nums[i];
                    maxIndex=i;
                }
            }

            }
            maxElements.push_back(max);
        }
        return maxElements;
    }
};
