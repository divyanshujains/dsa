class Solution {
public:
    bool checkanagram(vector<int>& freq, vector<int>& check) {

        for (int i = 0; i < freq.size(); i++) {

            if (freq[i] != check[i]) {
                return false;
            }
        }

        return true;
    }

    vector<int> findAnagrams(string s, string p) {

        if (s.size() < p.size()) {
            return {};
        }

        vector<int> freq(26, 0);

        for (int i = 0; i < p.size(); i++) {
            freq[p[i] - 'a']++;
        }

        vector<int> check(26, 0);

        for (int i = 0; i < p.size(); i++) {
            check[s[i] - 'a']++;
        }

        int i = 0;
        int j = p.size() - 1;
        vector<int> ans;
        while (j < s.size()) {

            if (checkanagram(freq, check)) {
                ans.push_back(i);
            }

            check[s[i] - 'a']--;
            i++;
            j++;
            if (j < s.size()) {
                check[s[j] - 'a']++;
            }
        }

        return ans;
    }
};