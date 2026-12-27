class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
       int n = heights.size();
       vector<int>nsl(n , -1);
       vector<int>nsr(n , -1);

    stack<pair<int , int>>st;
for(int i=0; i<n; i++){
       
       while(!st.empty() && st.top().first >= heights[i]){
        st.pop();
       }

       if(!st.empty()){
           nsl[i] = st.top().second;

       }else{
        nsl[i] = -1;
       }

      st.push({heights[i] , i});

}
         



  stack<pair<int , int>>st2;
for(int i=n-1; i>=0; i--){
       
       while(!st2.empty() && st2.top().first >= heights[i]){
        st2.pop();
       }

       if(!st2.empty()){
           nsr[i] = st2.top().second;

       }else{
        nsr[i] = n;
       }

      st2.push({heights[i], i});

}
         

      int ans = 0;

for(int i = 0; i < n; i++) {

    int left = nsl[i];
    int right = nsr[i];

    int width = right - left - 1;

    int area = heights[i] * width;

    ans = max(ans, area);
}


return ans;

        
    }
};