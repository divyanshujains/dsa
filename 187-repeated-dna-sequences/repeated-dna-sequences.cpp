class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {

        // unordered_map<string, int> mp;
        // vector<string> ans;

        // for(int i = 0; i + 10 <= s.size(); i++) {

        //     string temp = s.substr(i, 10);

        //     mp[temp]++;

        //     if(mp[temp] == 2) {
        //         ans.push_back(temp);
        //     }
        // }

        // return ans;

        int n = s.length();

        if(n < 10) return {};

        long long base = 37;
        long long mod = 1e9 + 7;

        long long power = 1;

        for(int i = 0; i < 9; i++) {
            power = (power * base) % mod;
        }

        long long hash = 0;

        for(int i = 0; i < 10; i++) {
            hash = (hash * base + s[i]) % mod;
        }

        unordered_map<long long, vector<string>> seen;
        unordered_set<string> repeated;

        vector<string> ans;

        seen[hash].push_back(s.substr(0, 10));

        for(int i = 10; i < n; i++) {

            hash = (hash - (s[i-10] * power) % mod + mod) % mod;

            hash = (hash * base + s[i]) % mod;

            string curr = s.substr(i - 9, 10);

            bool found = false;

            for(auto &str : seen[hash]) {
                if(str == curr) {
                    found = true;
                    break;
                }
            }

            if(found) {

                if(repeated.insert(curr).second) {
                    ans.push_back(curr);
                }

            } else {
                seen[hash].push_back(curr);
            }
        }

        return ans;
 

    }
};