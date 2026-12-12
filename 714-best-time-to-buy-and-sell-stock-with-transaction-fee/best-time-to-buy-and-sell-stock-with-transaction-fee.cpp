class Solution {
public:
    int f(vector<int>& prices, int idx, int buy, int fee,  vector<vector<int>>& dp) {
            
            if(idx == prices.size()){
                return 0;
            }

            if(dp[idx][buy] != -1){
                return dp[idx][buy];
            }

        int profit = 0;

        if (buy) {

            profit = max(-prices[idx] + f(prices, idx + 1, 0, fee, dp),
                         0 + f(prices, idx + 1, 1, fee,  dp));

        } else {

            profit = max(prices[idx] - fee + f(prices, idx + 1, 1, fee, dp),
                         0 + f(prices, idx + 1, 0, fee, dp));
        }

        return dp[idx][buy] =  profit;
    }

    int maxProfit(vector<int>& prices, int fee) {

        int n = prices.size();

        vector<vector<int>>dp(n , vector<int>(2 , -1));

           return f(prices , 0 , 1 , fee , dp);


    }
};