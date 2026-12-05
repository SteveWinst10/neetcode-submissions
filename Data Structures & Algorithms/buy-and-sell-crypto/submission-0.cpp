class Solution {
public:
    int maxProfit(vector<int>& prices) {
              int profit =0;
        int maxProfit = profit;
        int left = 0;
        int right =1;
        while (right < prices.size())
        {
            if (prices[left]<prices[right])
            {
                profit = prices[right] - prices[left];
                maxProfit = std::max(profit,maxProfit);
            }
            else
            {
                left=right;
            }
            ++right;
        }
        return maxProfit;
          
    }
};
