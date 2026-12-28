class Solution {
public:
    int coinChange(vector<int>& a, int amount) {
        int n = a.size();

        vector<int> dp(amount+1,INT_MAX); dp[0] = 0;

        for(auto i=1; i<=amount; i++) {
            for(auto j=0; j<n; j++){
                if (i>=a[j] and dp[i-a[j]]!=INT_MAX) {
                    dp[i] = min(dp[i-a[j]]+1, dp[i]);
                }
            }
        }

        for (auto i: dp) cout<<i<<" "; cout<<endl;
        
        return (dp[amount]==INT_MAX) ? -1 : dp[amount];
    }
};
