#include <array>
#include <iostream>
#include <string>

class Solution {
public:
    static bool checkInclusion(std::string s1, std::string s2) {
        std::array<int,26> frequencyS1 = {0};
        if (s1.length() > s2.length())
        {
            return false;
        }
        for (char c:s1)
        {
            frequencyS1[c-'a']++;
        }
        std::array<int,26> frequencyS2 =  {0};
        int l=0;
        int r=0;
        while (r<s2.size())
        {
            frequencyS2[s2[r]-'a']++;
            ++r;
            if (r-l == s1.size() && frequencyS1 == frequencyS2)return true;
            if (r-l == s1.size()  )
            {
                frequencyS2[s2[l]-'a']--;
                ++l;
            }
        }
        return  false;
    }
};