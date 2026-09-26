class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int cash = 0;                 
        int hold = -prices[0];        

        for (int i = 1; i < (int)prices.size(); ++i) {
            int p = prices[i];
            int new_cash = max(cash, hold + p - fee);
            int new_hold = max(hold, cash - p);
            cash = new_cash;
            hold = new_hold;
        }
        return cash;
    }
};
