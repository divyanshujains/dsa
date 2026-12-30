class Solution {
public:

    int atMost(vector<int>& nums, int goal){

        if(goal < 0) return 0;

        int i = 0;
        int sum = 0;
        int count = 0;

        for(int j = 0; j < nums.size(); j++){

            sum += nums[j];

            while(sum > goal){
                sum -= nums[i];
                i++;
            }

            count += (j - i + 1);
        }

        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {

//         vector<int>prefix(nums.size() , 0);

//         prefix[0] = nums[0];

//         for(int i=1; i<nums.size(); i++){

//              prefix[i] = prefix[i-1] + nums[i];

//         }

//       int count = 0;

//         for(int i=0; i<nums.size(); i++){
             
//              for(int j=i; j<nums.size(); j++){
                    
//                     if(i ==0){
                         
//                          if(prefix[j] == goal){
//                             count++;
//                          }
//                     }
//                          else{
//                               if((prefix[j] - prefix[i-1] )== goal ){
//                                 count++;
//                               }

                         

//                     }
                  

//              }



//         }

        
         



// return count;



 return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};