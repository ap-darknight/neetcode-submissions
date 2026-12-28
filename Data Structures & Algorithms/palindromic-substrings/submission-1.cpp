class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        vector<vector<int>> dp(n+1, vector<int>(n,0));
        int ans = 0;

        for(int i=0; i<n; i++) dp[1][i] = dp[0][i] = 1, ans++;

        for(int i=2; i<=n; i++) {
            for(int j=0; j<n; j++) {
                if ((j+i)>n) break;

                dp[i][j] = (s[j] == s[i+j-1]) && dp[i-2][j+1];
                if (dp[i][j]) {
                    ans++;
                }

                // cout<<"dp i:"<<i<<",j:"<<j<<" = "<<dp[i][j]<<"|"<<i+j-1<<"|"<<(s[j] == s[i+j-1])<<endl;
            }
        }

        return ans;
    }
};
