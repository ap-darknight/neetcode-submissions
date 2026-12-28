class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
        int cnt = 0, s;
        sort(a.begin(), a.end());
        set<vector<int>> ans;
        int n = a.size();
        for(int i = 0; i<n; i++) {
            int l = i+1, r = n-1;
            while ( l < r ){
                s = a[i] + a[l] + a[r];
                if (s == 0) {
                    ans.insert({a[i], a[l], a[r]});
                }
                if (s == 0 || s < 0) {
                    l++;
                } else {
                    r--;
                }
            }
        }

        return vector<vector<int>>(ans.begin(), ans.end());
    }
};
