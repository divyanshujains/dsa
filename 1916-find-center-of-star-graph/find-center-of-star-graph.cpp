class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

          
          int u = edges[0][0]; 
           int v = edges[0][1];
            int p = edges[1][0];
             int q = edges[1][1];
         
         if(u == p || u == q){
            return u;
         }

         return v;



        
    }
};