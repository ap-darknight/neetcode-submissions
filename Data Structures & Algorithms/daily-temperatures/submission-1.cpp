

class Solution {
public:
    vector<int> dailyTemperatures_stack(vector<int>& t) {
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

    vector<int> dailyTemperatures(vector<int>& t) {
        int n = t.size();
        vector<int> a(n,0);

        for(int i = n-2; i>=0; i--) {
            int j = i + 1;
            while(j<n and t[j] <= t[i]) {
                if (a[j] == 0) {j=n;break;}
                j+=a[j];
            }

            if (j<n) a[i] = j-i;
        }
        return a;
    }
};
