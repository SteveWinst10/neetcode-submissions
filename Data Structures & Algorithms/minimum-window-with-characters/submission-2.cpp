#include <limits.h>
#include <string>
#include <unordered_map>

class Solution {
public:
    std::string minWindow(std::string s, std::string t)
    {
        int l=0;
        int r=0;
        const int strLen = s.size();
        std::unordered_map<char,int> searchStrFreq;
        std::unordered_map<char,int> subStrFreq;
        for (char c:t)
        {
            searchStrFreq[c]++;
        }
        const int reqMatches = searchStrFreq.size();
        int curMatches = 0;
        int minWindowStart =0;
        int minWindowEnd =0;
        int minWindowLength=INT_MAX;
        while (r < strLen)
        {
            subStrFreq[s[r]]++;
            if (searchStrFreq.count(s[r]) && subStrFreq.at(s[r]) == searchStrFreq.at(s[r]) )
            {
                curMatches++;
            }
            while(reqMatches == curMatches)
            {
                if (  minWindowLength > r-l+1)
                {
                    minWindowStart = l;
                    minWindowEnd = r;
                    minWindowLength = r-l+1;
                }
                subStrFreq[s[l]]--;
                if (searchStrFreq.count(s[l]) && subStrFreq.at(s[l]) < searchStrFreq.at(s[l]) )
                {
                    curMatches--;
                }
                ++l;
            }
        
            ++r;
        }
    return  minWindowLength != INT_MAX? s.substr(minWindowStart,minWindowLength):"";
    }
};
