class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums) {

       unordered_map<int, vector<int>>mp;

       for(int i=0; i<nums.size(); i++){
           mp[nums[i]].push_back(i);
       } 

       int dis = INT_MAX;



       for(int i=0; i<nums.size(); i++){

         int  val = nums[i];
         int rev = 0;

          while(val > 0){

            int digi = val % 10;

                rev = rev * 10 + digi;

            


            val = val /10;



          }


          if(mp.find(rev) != mp.end()){

          auto it = lower_bound(
                    mp[rev].begin(),
                    mp[rev].end(),
                    i + 1
                );

          if(it != mp[rev].end()){
                    dis = min(dis, *it - i);
                }


       }


       }





  return dis == INT_MAX ? -1 : dis;



        
    }
};