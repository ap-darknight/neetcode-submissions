#define usi vector<int>

class Solution {
public:
    vector<usi> a;
    int n;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        n = nums.size();
        check(nums, target);
        return a;
    }

    void check(vector<int> nums, int target, int i = 0, vector<int> si={}) {
        if (target < 0 || i>=n) return;
        if (target == 0) {a.push_back(si); return;}

        check(nums, target, i+1, si);
        si.push_back(nums[i]);
        check(nums, target-nums[i], i, si);
    }
};
