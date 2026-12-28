class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int l = 0, r = 0;
        int ans = 0;

        unordered_map<char, bool> mp;
        while(r<n and l<=r) {
            if (!mp[s[r]]) {
                ans = max(ans, r-l+1);
                mp[s[r]] = true;
                r++;
                // cout<<"A - "<<l<<","<<r<<endl;
            } else {
                mp.erase(s[l]);
                l++; 
                // cout<<"B - "<<l<<","<<r<<endl;
            }
        }

        return ans;
    }
};
