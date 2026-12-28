class Solution {
public:
    int trap(vector<int>& a) {
        int n = a.size();
        vector<int> l(n,0), r(n,0);
        for(int i=0; i<n; i++){
            int p = (n-1-i);
            if (i>0) l[i] = max(l[i-1], a[i-1]);
            if (p<(n-1)) r[p] = max(r[p+1], a[p+1]);
        }

        int ans = 0, k;
        for(int i=0; i<n; i++) {
            k = min(l[i], r[i]);
            if (k>a[i]) ans+=(k-a[i]);
        }

        return ans;
    }
};
