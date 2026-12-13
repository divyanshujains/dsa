class Solution {
public:
    string replaceDigits(string s) {

        for(int i=0; i<s.size(); i+=2){

            char c = s[i];

            if(i+1 > s.size()){
                break;
            }

            int num = s[i+1] - '0';

            char ans = c + num;

            s[i+1] = ans;


        }

   
return s;

        
    }
};