class Solution {
public:
    int maxArea(vector<int>& a) {
        int n = a.size(), ans = 0;
        int l = 0, r = n-1;
        
        while(l<r) {
            ans = max(ans, min(a[l], a[r]) * (r-l));
            if (a[l] <= a[r]) {
                l++;
            } else {
                r--;
            }
        }

        return ans;

        return ans;
    }
};
