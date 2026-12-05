class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_map<char,int> charToIdx = {};
        int l =0;
        int r=0;
        int maxLength=0;
        while (r<s.size())
        {
            if (charToIdx.contains(s[r]))
            {
                l = std::max(charToIdx[s[r]]+1,l);
            }
            charToIdx[s[r]] = r;
            maxLength = std::max(maxLength,r-l+1);
            ++r;
        }
            return maxLength;
        }
};
 