#define pi pair<int,int> 

class Solution {
public:
    int maxProduct(vector<int>& a) {
        int n = a.size();
        if(n==1) return a[0];
        vector<pi> dp(n);  //pos,neg
        dp[0] = (a[0]>0) ? make_pair(a[0],0) : make_pair(0,a[0]); 

        cout<<"{"<<dp[0].first<<","<<dp[0].second<<"}"<<" "; cout<<endl;


        int ans = dp[0].first;
        for(int i=1; i<n; i++){
            if (a[i] >= 0) {
                dp[i].first = max(a[i], dp[i-1].first * a[i]);
                dp[i].second = min(0, dp[i-1].second * a[i]);
            } else {
                dp[i].first = max(0, dp[i-1].second * a[i]);
                dp[i].second = min(a[i], dp[i-1].first * a[i]);
            }
            ans = max(ans, dp[i].first);
        }

        for(auto i : dp) cout<<"{"<<i.first<<","<<i.second<<"}"<<" "; cout<<endl;

        return ans;
    }
};
