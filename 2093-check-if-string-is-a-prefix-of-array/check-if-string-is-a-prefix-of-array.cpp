class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string str = "";

        bool ans = true;

        for (int i = 0; i < words.size(); i++) {

            if (str.size() >= s.size()) {
                break;
            }

            str += words[i];
        }

        if (str.size() == s.size()) {

            for (int i = 0; i < str.size(); i++) {
                if (s[i] != str[i]) {
                    ans = false;
                    break;
                }
            }
        }else{
            ans =  false;
        }


return ans;

    }
};