class Solution {
public:
   int f(vector<int>& prices, int idx , int buy,  vector<vector<int>>& dp){

    if(idx == prices.size()){
        return 0;
    }
    

    if(dp[idx][buy] != -1){
        return dp[idx][buy];
    }

     long profit = 0;

    if(buy){

        profit = max( -prices[idx] + f(prices , idx+1 , 0, dp) , 0 + f(prices , idx+1 , 1, dp));


    }else{

         profit = max( prices[idx] + f(prices , idx+1 , 1, dp) , 0 + f(prices , idx+1 , 0, dp));

    }


return dp[idx][buy] = profit;


   }
  

    int maxProfit(vector<int>& prices) {


        vector<vector<int>>dp(prices.size(), vector<int>(2 , -1));


     return f(prices , 0 ,1 , dp);



        
    }
};