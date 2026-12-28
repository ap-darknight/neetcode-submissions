class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = 0;

        for(auto i: nums) mp[i] = 1;
        for(auto i: mp) {
            if (!mp.count(i.first-1)) {
                int l = 1;
                while (mp.count(i.first+l)!=0) {
                    l++;
                }
                ans = max(l, ans);
            }
        }
        return ans;
    }
};
