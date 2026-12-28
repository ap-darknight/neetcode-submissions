class Solution {
public:
    int rob(vector<int>& a) {
        int n = a.size();
        vector<int> dp(n,0);

        for(int i=0; i<n; i++) {
            if (i==0) dp[i] = a[i];
            else if(i==1) dp[i] = max(a[i], dp[i-1]);
            else dp[i] = max(dp[i-1], dp[i-2] + a[i]);
        }

        return dp[n-1];
    }
};
