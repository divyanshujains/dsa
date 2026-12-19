class Solution {
public:
    int lcs(int i, int j, string& text1, string& text2, vector<vector<int>>& dp) {

        if (i < 0 || j < 0) {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        int ans = 0;

        if (text1[i] == text2[j]) {

            ans = 1 + lcs(i - 1, j - 1, text1, text2, dp);

        } else {

            ans = max(lcs(i - 1, j, text1, text2, dp), lcs(i, j - 1, text1, text2, dp));
        }

        return dp[i][j] = ans;
    }

    int longestPalindromeSubseq(string s) {

        string str = "";

        for (int i = s.size() - 1; i >= 0; i--) {
            str += s[i];
        }

        vector<vector<int>> dp(s.size(), vector<int>(s.size(), -1));

        return lcs(s.size() - 1, s.size() - 1, s, str, dp);
    }
};