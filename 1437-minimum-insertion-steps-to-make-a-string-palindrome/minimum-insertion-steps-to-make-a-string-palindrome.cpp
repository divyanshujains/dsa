class Solution {
public:
   
   int solve(int i , int j , string & s, vector<vector<int>>& dp){
    
    if(i >= j){
        return 0;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

    int ans = 0;

    if(s[i] == s[j]){
        ans += solve(i+1  , j-1 , s, dp);
    }else{

        ans +=  min(1+ solve(i+1 , j , s, dp) ,  1+ solve(i , j-1 , s, dp));
        
    }


return dp[i][j] = ans;

   }


    int minInsertions(string s) {
         
         int i =0;
         int j = s.size()-1;

         vector<vector<int>>dp(s.size() , vector<int>(s.size() , -1));

        return solve(i , j , s, dp);
        
    }
};