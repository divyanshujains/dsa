class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        // int ans = 0;
        int n = fruits.size();

        // for(int i = 0; i < n; i++) {

        //     int inb1 = fruits[i];
        //     int inb2 = -1;

        //     int count = 0;
        //     int j = i;

        //     while(j < n) {

        //         if(fruits[j] == inb1 || fruits[j] == inb2) {
        //             count++;
        //         }
        //         else if(inb2 == -1) {
        //             inb2 = fruits[j];
        //             count++;
        //         }
        //         else {
        //             break;
        //         }

        //         j++;
        //     }

        //     ans = max(ans, count);
        // }

        // return ans;

        unordered_map<int, int>mp;

        int  i =0;
        int j =0;

   int ans = 0;
        while(j<n){

               mp[fruits[j]]++;
              
              if(mp.size() > 2){
                 
                
                  
                  while(mp.size() > 2){
                    
                    mp[fruits[i]]--;
                     if(mp[fruits[i]] == 0){
                        mp.erase(fruits[i]);
                     }
                     i++;


                  }


              }

 ans = max(ans, j - i + 1);
j++;

        }



            return ans;








    }
};