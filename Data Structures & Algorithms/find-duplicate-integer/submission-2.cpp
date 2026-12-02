class Solution {
public:
    
    int findDuplicate(vector<int>& nums) {
        std::set<int> hashset={};
        for (int num:nums)
        {
            if (hashset.contains(num))[[unlikely]]
                return num;
            else
                hashset.insert(num);
        }
    }
};
