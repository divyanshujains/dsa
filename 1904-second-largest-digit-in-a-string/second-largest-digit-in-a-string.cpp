class Solution {
public:
    int secondHighest(string s) {
 
  vector<int>st(10 , 0);

   for(int i =0; i<s.size(); i++){

       if(s[i] >= '0' && s[i] <= '9'){
        int num = s[i]-'0';

          st[num] = 1;
       }

   }

  int k=0;
  int ans = -1;


   for(int i =9; i>=0; i--){
           
           if(st[i] == 1){
            k++;
              
              if(k == 2){
                return i;
              }


           }



   }
     

  return ans;
        
    }
};