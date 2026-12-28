class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size(), ans = 0;
        if (s == "") return ans;

        vector<vector<bool>> dp(n, vector<bool>(n, false));

        for(int i = 0; i<n; i++) {
            dp[i][i] = true;
            ans++;
        }

        for(int len=2; len<=n; len++){
            cout<<"Len :"<<len<<endl;
            for(int i=0; i<n; i++) {
                int j = i + len - 1;
                if (j >= n) continue;

                cout<< "DP : "<<i<<": "<<j<<endl;
                dp[i][j] = s[i] == s[j] && (len==2 || dp[i+1][j-1]);
                if (dp[i][j]) ans++;
            }
        }

        return ans;
    }
};
