class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
               int count = 0;       
            int n = nums.size();
          for(int i=0; i<n; i++){
                 int mul = 1;
              for(int j = i; j<n; j++){
                 
                 mul = mul *nums[j];
                 if(mul < k){
                    count++;
                 }else{
                    break;
                 }
                      



              }




          }
       



return count;

        
    }
};