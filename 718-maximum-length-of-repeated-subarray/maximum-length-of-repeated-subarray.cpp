class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {

        //     unordered_map<int, vector<int>> mp;

        //     for (int i = 0; i < nums2.size(); i++) {

        //         mp[nums2[i]].push_back(i);
        //     }

        //     int ans = 0;

        //     for (int i = 0; i < nums1.size(); i++) {

        //         if (mp.find(nums1[i]) != mp.end()) {

        //             vector<int>& arr = mp[nums1[i]];

        //             for (int j = 0; j < arr.size(); j++) {
        //                 int idx = arr[j];
        //                 int p = i;
        //                 int count = 0;
        //                 while (idx < nums2.size() && p < nums1.size()  &&
        //                 nums1[p] == nums2[idx]) {

        //                     count++;
        //                     idx++;
        //                     p++;
        //                 }

        //                 ans = max(ans, count);
        //             }
        //         }
        //     }

        //   return ans;

        vector<vector<int>> dp(nums1.size(), vector<int>(nums2.size(), 0));
        int ans = 0;

        for (int i = 0; i < nums1.size(); i++) {

            for (int j = 0; j < nums2.size(); j++) {
                if (nums1[i] == nums2[j]) {

                    if (i == 0 || j == 0) {
                        dp[i][j] = 1;
                    } else {
                        dp[i][j] = dp[i - 1][j - 1] + 1;
                    }

                    ans = max(ans, dp[i][j]);
                }
            }
        }

        return ans;
    }
};