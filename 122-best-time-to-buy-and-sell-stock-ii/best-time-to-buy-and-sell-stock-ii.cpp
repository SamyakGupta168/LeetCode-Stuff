class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int prevBuy = -1e9, prevSell = 0;
        int curBuy = -1e9, curSell = 0;
        for(int i=0;i<n;i++) {
            curSell = max(prices[i] + prevBuy, prevSell);
            curBuy = max(-prices[i] + prevSell, prevBuy);
            prevBuy = curBuy, prevSell = curSell;
            curBuy = -1e9, curSell = 0;
        }

        return prevSell;
    }
};