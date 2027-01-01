class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cheapest = prices[0];
        int maxprofit = 0;

        if(prices.size() <= 1) return 0;

        for(int i = 1; i < prices.size(); i++){
            if(prices[i] < cheapest) {
                cheapest = prices[i];
            }
            else {
                int profit = prices[i] - cheapest;
                maxprofit = max(profit, maxprofit);
            }
        }

        return maxprofit;
    }
};
