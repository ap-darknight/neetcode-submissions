class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        sort(nums.begin(), nums.end());
        unordered_map<int, int> mp, dp; 

        for(int j=0; j<n; j++) {
            int i = nums[j];
            if (mp[i]==0) {
                mp[i] = 1; dp[i] = 1;
                ans = max(dp[i], ans);
            }
            if (dp[i-1]>0) {
                dp[i] = dp[i-1] + 1;
                ans = max(ans, dp[i]);
            }
        }

        return ans;
    }
};
