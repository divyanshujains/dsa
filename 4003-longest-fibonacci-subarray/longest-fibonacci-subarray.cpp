class Solution {
public:
    int longestSubarray(vector<int>& nums) {
           
           if(nums.size() <= 2){
            return nums.size();
           }
   
        int x = 2;
        int ans = 0;
        int count = 0;

        while(x < nums.size()){

            int toprev  = nums[x-2];
            int prev = nums[x-1];
            int curr = nums[x];



            if(toprev + prev == curr){
                count++ ;
                ans = max(count , ans);
            }else{
                count = 0;
            }
                

            x++;


        }









        return max(ans+2 , 2); 
    }
};