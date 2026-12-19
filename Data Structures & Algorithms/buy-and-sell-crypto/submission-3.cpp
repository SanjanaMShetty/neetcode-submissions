class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mP=0;
        int currProfit=0;
        int bestbuy = prices[0];
        for(int i=1;i<prices.size();i++){
            if(prices[i]>bestbuy){
                currProfit = prices[i]-bestbuy;
                mP = max(mP,currProfit);
            }
            bestbuy = min(bestbuy,prices[i]);
        }
        return mP;
    }
};
