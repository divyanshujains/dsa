class Solution {
public:
    int fc(int idx, int t, vector<int>& nums, vector<vector<int>>& dp) {

        if (idx == 0) {

            if (t % nums[0] == 0)
                return t / nums[0];
            return 1e9;
        }

        if (dp[idx][t] != -1) {
            return dp[idx][t];
        }

        int nottake = 0 + fc(idx - 1, t, nums, dp);

        int take = 1e9;
        if (nums[idx] <= t) {
            take = 1 + fc(idx, t-nums[idx], nums, dp);
        }

        return dp[idx][t] = min(take, nottake);
    }

    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount + 1, -1));

        int ans = fc(n - 1, amount, coins, dp);

        if (ans >= 1e9)
            return -1;

        return ans;
    }
};