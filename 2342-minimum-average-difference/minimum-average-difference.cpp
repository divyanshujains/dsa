class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

    int n = nums.size();

     vector<long long>prefix(n);

     prefix[0] = nums[0];

     for(int i=1; i<n; i++){
       
       prefix[i] = prefix[i-1] + nums[i];


     }
      
      int ans = INT_MAX;
      int index  = -1;
       
       for(int i =0; i<n; i++){

        long long first = prefix[i] /( i+1);

        long long second = 0;

        if(i != n-1){

            second  =  (prefix[n-1] - prefix[i])/(n-i-1);

        }
        
           
            
            long long absans = abs(first - second);

            if(ans > absans){
                   
                   ans = absans;
                   index = i;
            }


       }







return index;


        
    }
};