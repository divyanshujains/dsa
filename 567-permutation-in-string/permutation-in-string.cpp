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

    bool checkInclusion(string s1, string s2) {

        if (s2.size() < s1.size()) {
            return {};
        }
        
        vector<int> freq(26, 0);

        for (int i = 0; i < s1.size(); i++) {
            freq[s1[i] - 'a']++;
        }

        vector<int> check(26, 0);

        for (int i = 0; i < s1.size(); i++) {
            check[s2[i]-'a']++;
        }

        int i = 0;
        int j = s1.size() - 1;
           while (j < s2.size()) {

            if (checkanagram(freq, check)) {
                     return true;
            }

            check[s2[i] - 'a']--;
            i++;
            j++;
            if (j < s2.size()) {
                check[s2[j] - 'a']++;
            }
        }

        return false;
      
    }
};