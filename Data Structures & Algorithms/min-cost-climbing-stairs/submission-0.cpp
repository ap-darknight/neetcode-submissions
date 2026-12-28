class Solution {
public:
    int minCostClimbingStairs(vector<int>& a) {
        int n = a.size();
        vector<int> dp(n, 0);

        for(int i=0; i<n; i++) {
            if (i==0 || i==1) dp[i] = a[i];
            else dp[i] = min(dp[i-1],dp[i-2]) + a[i];
        }

        for(auto i: dp) cout<<i<<"-"; cout<<endl;

        return min(dp[n-1], dp[n-2]);
    }
};
