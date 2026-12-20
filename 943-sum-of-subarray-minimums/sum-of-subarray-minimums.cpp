class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        int n = arr.size();
        vector<int> prev(n), next(n);
        long long MOD = 1e9+7;

        stack<int> st;

        // Previous smaller
        for(int i = 0; i < n; i++) {

            while(!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            if(st.empty()) prev[i] = -1;
            else prev[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next smaller
        for(int i = n-1; i >= 0; i--) {

            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if(st.empty()) next[i] = n;
            else next[i] = st.top();

            st.push(i);
        }

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            int left = i - prev[i];
            int right = next[i] - i;

       ans = (ans + (1LL * arr[i] * left * right) % MOD) % MOD;
        }

        return ans;
    }
};