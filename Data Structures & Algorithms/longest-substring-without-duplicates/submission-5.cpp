class Solution {
public:
    int lengthOfLongestSubstring(string s) {
     
        int l=0;
        int r=0;
        int maxLength = 0;
        int length = 0;
        std::unordered_set<char> hashSet;
        while (r < s.size())
        {
            if (hashSet.contains(s[r]))
            {
                //remove from left until no duplicates
                while (hashSet.contains(s[r]))
                {
                    hashSet.erase(s[l]);
                    ++l;
                }
            }
                hashSet.insert(s[r]);
                ++r;
                maxLength = maxLength < r-l ? r-l:maxLength;
            

        }
        return maxLength;   }
};
 