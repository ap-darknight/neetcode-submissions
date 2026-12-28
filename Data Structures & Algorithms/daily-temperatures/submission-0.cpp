

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        stack<int> st;
        int n = t.size();
        vector<int> a(n,0);

        for(int i = n-1; i>=0; i--) {
            while (!st.empty() and t[st.top()] <= t[i]) st.pop();
            if (!st.empty()) a[i] = st.top() - i;
            st.push(i);
        }

        return a;
    }
};
