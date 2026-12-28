class Solution {
public:
    int n, m;
    vector<vector<int>> dp;
    // int longestCommonSubsequence(string s, string t) {
    //     n = s.size();
    //     m = t.size();
    //     dp.assign(n, vector<int>(m,-1));

    //     return check(s, n-1, t, m-1);
    // }

    // int check(string s, int i, string t, int j) {
    //     if (i<0 || j<0) return 0;
    //     if (dp[i][j]!=-1) return dp[i][j];

    //     if (s[i] == t[j]) return dp[i][j] = 1 + check(s, i-1, t, j-1);
    //     return dp[i][j] = max(check(s, i-1, t, j), check(s, i, t, j-1));
    // }

    int longestCommonSubsequence(string s, string t) {
        n = s.size();
        m = t.size();
        int ans = 0;
        dp.assign(n+1, vector<int>(m+1,0));

        for (int i = s.size() - 1; i >= 0; i--) {
            for (int j = t.size() - 1; j >= 0; j--) {
                if (s[i] == t[j]) {
                    dp[i][j] = 1 + dp[i + 1][j + 1];
                } else {
                    dp[i][j] = max(dp[i][j + 1], dp[i + 1][j]);
                }
            }
        }

        return dp[0][0];
    }
};
