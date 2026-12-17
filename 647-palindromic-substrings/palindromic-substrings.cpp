class Solution {
public:
  

  bool isp(int i , int j , string& s){ 

         if(i>=j){
            return true;
         }

          if(s[i] == s[j]){

            return isp(i+1 , j-1 , s);
       }



    return false;

  }

    int countSubstrings(string s) {

        int ans = 0;
        
        for(int i=0; i<s.size(); i++){
            for(int j= i;j<s.size(); j++){

            if(isp(i , j , s) == true){

                ans++;

             } 

            }
        }


return ans;
        
    }
};