class Solution {
public:
    unordered_map<string, bool> mp;
    vector<int> dp;
    bool wordBreak(string s, vector<string>& a) {
        for(auto i: a) mp[i] = true;
        int n = s.size();
        dp.assign(n+1, -1);

        return check(s, 0, n); 
    }

    bool check(string s, int p, int n){
        if (p==n) return true;
        if (dp[p]!=-1) return dp[p];

        string tmp = "";
        for(auto i=p; i<n; i++) {
            tmp += s[i];
            if (mp[tmp]) {
                dp[p] = check(s, i+1, n);
                if (dp[p]==1) return true;
            }
        }

        return false;
    }
};
