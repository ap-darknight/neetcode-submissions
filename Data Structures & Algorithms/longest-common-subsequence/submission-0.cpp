class Solution {
public:
    vector<vector<int>> dp;
    int check(string s, int i, string t, int j) {
        if (i<0 || j<0) return 0;
        if (dp[i][j]!=-1) return dp[i][j];

        if (s[i]==t[j]) return dp[i][j] = 1 + check(s,i-1,t,j-1);
        else return dp[i][j] = max(check(s,i,t,j-1) , check(s,i-1,t,j));
    }

    int longestCommonSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        dp.assign(n, vector<int>(m, -1));
        return check(s, n-1, t, m-1);
    }
};
