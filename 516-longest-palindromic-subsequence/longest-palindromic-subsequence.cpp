class Solution {
public:
    // int lcs(int i, int j, string& text1, string& text2, vector<vector<int>>& dp) {

    //     if (i < 0 || j < 0) {
    //         return 0;
    //     }

    //     if (dp[i][j] != -1) {
    //         return dp[i][j];
    //     }
    //     int ans = 0;

    //     if (text1[i] == text2[j]) {

    //         ans = 1 + lcs(i - 1, j - 1, text1, text2, dp);

    //     } else {

    //         ans = max(lcs(i - 1, j, text1, text2, dp), lcs(i, j - 1, text1, text2, dp));
    //     }

    //     return dp[i][j] = ans;
    // }



     int solve(int i , int j , string& text, vector<vector<int>>& dp){

    if(i > j){
        return 0;
    }

    if(i == j){
        return 1;
    }

    if(dp[i][j] != -1){
        return dp[i][j];
    }

        int ans = 0;
        if(text[i] == text[j]){

            ans += 2+solve(i+1 , j-1 , text, dp);

        }else{
            ans = max(solve(i+1 , j, text, dp) , solve(i , j-1 , text , dp));
        }
    return dp[i][j] =  ans;




     }




    int longestPalindromeSubseq(string s) {

        // string str = "";

        // for (int i = s.size() - 1; i >= 0; i--) {
        //     str += s[i];
        // }

        

        // return lcs(s.size() - 1, s.size() - 1, s, str, dp);
           

        vector<vector<int>> dp(s.size(), vector<int>(s.size(), -1));

           return solve( 0 , s.size()-1 , s, dp);










    }
};