class Solution {
public:
    int lengthOfLIS(vector<int>& a) {
        if (a.empty()) return 0;

        vector<int> lis; lis.push_back(a[0]);
        int n = a.size();
        
        for(int i=1; i<n; i++) {
            if (a[i]>lis.back()) lis.push_back(a[i]);
            else {
                auto it = lower_bound(lis.begin(), lis.end(), a[i]);
                *it = a[i];
            }
        }

        return lis.size();
    }
};
