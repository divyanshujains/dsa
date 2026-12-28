class Solution {
public:
    int maxVowels(string s, int k) {

//        int i =0;
//        int j = k-1;
 
//  int ans = 0;
       
//        while(j<s.size()){
        
//         int count = 0;
//         for(int p = i; p<=j; p++){
//             if(s[p] == 'a' ||s[p] == 'e' || s[p] == 'i' || s[p] == 'o' || s[p] == 'u' ){
//                 count++;
//             }
//         }
           
//           ans = max(ans , count); 
//           i = j+1;
//           j = j+k;
        
        
//        }
     



// return ans;
    
    
   vector<int>count(s.size()  , 0);
     
      if(s[0] == 'a' ||s[0] == 'e' || s[0] == 'i' || s[0] == 'o' || s[0] == 'u' ){
               count[0] = 1;
    }

   for(int i =1; i<s.size(); i++){
    
     if(s[i] == 'a' ||s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ){
               count[i] = count[i-1] + 1;
    }else{
        count[i] = count[i-1];
    }

    
}  

          int i =0;
       int j = k-1;
 
 int ans = 0;
       
       while(j<s.size()){
        
        int temp = 0;
        
        if(i == 0){
            temp = count[j];
        }else{
                temp = count[j] - count[i-1];     
        }
        
          ans = max(ans , temp); 
         i++;
         j++;
        
        
       }
     



return ans;








        
    }
};