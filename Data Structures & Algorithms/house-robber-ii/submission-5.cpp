class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        vector<int> dp1(n,0), dp2(n,0);

        for (int i=0; i<n; i++) {
            if (i==0) { // leave first house in dp2 array!
                dp1[i] = nums[i];
                continue;
            }
            if (i==n-1) { // leave second house in dp1 array!
                dp2[i] = max(dp2[i-1], dp2[i-2] + nums[i]);
                continue;
            }
            dp2[i] = max(dp2[i-1], dp2[i-2] + nums[i]);
            dp1[i] = max(dp1[i-1], dp1[i-2] + nums[i]);
        }

        return max(dp1[n-2], dp2[n-1]);
    }
};
