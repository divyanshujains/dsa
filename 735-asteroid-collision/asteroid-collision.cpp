
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {

        stack<int> st;

        for(int i = 0; i < asteroids.size(); i++) {

            if(asteroids[i] > 0) {
                st.push(asteroids[i]);
            }
            else {

                int size = -asteroids[i];
// for negartive we check that st.top > 0;
                while(!st.empty() && st.top() > 0 &&
                      st.top() < size) {
                    st.pop();
                }

                if(st.empty() || st.top() < 0) {
                    st.push(asteroids[i]);
                }
                else if(st.top() == size) {
                    st.pop();
                }
            }
        }

        vector<int> ans;

        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
