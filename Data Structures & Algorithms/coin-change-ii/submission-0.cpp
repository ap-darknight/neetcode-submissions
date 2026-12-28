class Solution {
public:
    int change(int amount, vector<int>& a) {
        int n = a.size();

        vector<int> dp(amount+1,0); dp[0] = 1;
        
        for(auto j=0; j<n; j++){
            for(auto i=1; i<=amount; i++) {
                if (i>=a[j] and dp[i-a[j]]!=INT_MAX) {
                    dp[i] += dp[i-a[j]];
                }
            }
        }

        for (auto i: dp) cout<<i<<" "; cout<<endl;
        
        return (dp[amount]==INT_MAX) ? -1 : dp[amount];
    }
};
