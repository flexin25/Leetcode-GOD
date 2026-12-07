class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> ans;
        int n = asteroids.size();
        for(int i = 0; i < n; i++){
            bool ok = true;
            while(st.size() != 0 && asteroids[i] < 0 && st.top() > 0){
                if(abs(asteroids[i]) < st.top()){
                    ok = false;
                    break;
                }
                else if(abs(asteroids[i]) == st.top()){
                    ok = false;
                    st.pop();
                    break;
                }
                else{
                    ok = true;
                    st.pop();
                }
            }
            if(ok == true) st.push(asteroids[i]);
        }
        while(st.size() > 0){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};

