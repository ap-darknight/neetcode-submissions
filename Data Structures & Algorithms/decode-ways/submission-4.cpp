#include<bits/stdc++.h>

class Solution {
public:
    int numDecodings(string s) {
        if (s[0]=='0') return 0;

        int n = s.size();
        vector<int> dp(n+1,0); dp[0] = 1;

        for(int i=1; i<=n; i++) {
            int a = s[i-1]-'0', b = 0;
            if(i>1) b = s[i-1]-'0' + 10*(s[i-2]-'0');
            if(a>0 and a<=26) dp[i] += dp[i-1];
            if(b<=26 and b>0 and s[i-2]!='0') {
                dp[i] += dp[i-2];
            }
            
        }

        // for(auto i: dp) cout<<i<<"-"; cout<<endl;

        return dp[n];
    }
};
