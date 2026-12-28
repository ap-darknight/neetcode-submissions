class Solution {
public:
    int maxProfit(vector<int>& a, int d = 1) {
        int n = a.size();
        vector<int> dp(n, 0);

        for(int i=1; i<n; i++) {
            for(int j=i-1; j>=0; j--){
                if (a[j] <= a[i]) {
                    if (j<d) {
                        dp[i] = max(dp[i],max(dp[i-1], abs(a[i]-a[j])));
                    } else {
                        dp[i] = max(dp[i],max(dp[i-1], dp[j-d-1]+abs(a[i]-a[j])));
                    }
                } else {
                    dp[i] = max(dp[i], dp[i-1]);
                }
            }
        }

        for(auto i : dp) cout<<i<<" "; cout<<endl;

        return dp[n-1];
    }
};
