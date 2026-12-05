class Solution {
public:
    int characterReplacement(std::string s, int k) {
                std::array<int,26> frequency = {0};
        int l=0;
        int r=0;
        int maxLength = 0;
        int maxFreq = 0;
        while (r < s.size())
        {
            frequency[s[r]-'A'] += 1;
            if (maxFreq < frequency[s[r]-'A'] ) maxFreq = frequency[s[r]-'A'];
            if ((r-l+1) - maxFreq > k)
            {
                while ((r-l+1) - maxFreq > k )
                {
                    frequency[s[l]-'A'] -=1;
                    ++l;
                }
            }
            maxLength = maxLength < r-l+1? r-l+1:maxLength;
            ++r;
        }
        return  maxLength;

    }
};
