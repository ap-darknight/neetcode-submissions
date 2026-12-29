class Solution {
    vector<vector<int>> res;
    vector<int> cur;

    void check(const vector<int>& nums, int target, int start) {
        if (target == 0) { res.push_back(cur); return; }

        for (int i = start; i < (int)nums.size(); i++) {
            if (nums[i] > target) break;            // sorted, so the rest are too big as well
            cur.push_back(nums[i]);
            check(nums, target - nums[i], i);       // i, not i+1: reuse allowed
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());             // needed for the break
        check(nums, target, 0);
        return res;
    }
};