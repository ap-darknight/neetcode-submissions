class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n = a.size();
        if (n==0) return 0;

        int ans = 0, k = a[0];
        for(int i=1; i<n; i++) {
            if (k < a[i]) ans = max(ans, a[i] - k);
            k = min(a[i], k);
        }
        return ans;
    }
};
