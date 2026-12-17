class Solution {
public:
  
  int solve(int i , int j ,  string& word1 , string& word2,  vector<vector<int>>& dp){

      
      if(i<0){
        return j+1;
      }

      if(j <0){
        return i+1;
      }

      if(dp[i][j] != -1){
        return dp[i][j];
      }


     if( word1[i] == word2[j] ){
        return solve(i-1 , j-1 , word1, word2, dp);
     }
       

      int delete1 = 1+ solve(i-1 , j , word1 , word2, dp);

      int delete2 = 1+ solve(i , j-1 , word1 , word2, dp);


  return dp[i][j] = min(delete1 , delete2);


  }


    int minDistance(string word1, string word2) {

          vector<vector<int>>dp(word1.size() ,  vector<int>(word2.size(), -1));
              
           
        return solve(word1.size()-1, word2.size()-1, word1, word2 , dp);
        
    }
};