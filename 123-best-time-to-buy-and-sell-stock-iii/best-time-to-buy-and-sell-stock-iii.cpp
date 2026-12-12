class Solution {
public:

    int  f(vector<int>& prices , int idx, int buy , int tran , vector<vector<vector<int>>>& dp ){


        if(idx == prices.size() || tran == 2 ){
            return 0;
        }
     
     if(dp[idx][buy][tran] != -1){
        return dp[idx][buy][tran];
     }


   int profit = 0;

        if(buy){
       
          profit = max ( 0 + f(prices , idx+1, 1 , tran , dp) , -prices[idx] + f(prices , idx+1 , 0 , tran, dp));


        }else{

          profit = max( prices[idx] + f(prices , idx+1 , 1 , tran+1, dp) , 0 + f(prices , idx+1 , 0 , tran, dp));


        }


return  dp[idx][buy][tran] =  profit;

    }


    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<vector<int>>>dp(n , vector<vector<int>>(2 , vector<int>(3 , -1)));

       return  f(prices , 0 , 1 , 0, dp);
 
        
    }
};