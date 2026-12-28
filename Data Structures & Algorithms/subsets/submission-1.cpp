class Solution {
public:
    vector<vector<int>> p;
    int n;
    vector<vector<int>> subsets(vector<int>& nums) {
        n = nums.size();
        if (0==n) return p; 
        check(nums);
        return p;
    }

    void check(vector<int>& nums, int i=0, vector<int> ans = {}) {
        if (i==n) {p.push_back(ans); return;}; 
        
        cout<<"Ex :"<<i<<endl;
        check(nums, i+1, ans);
        ans.push_back(nums[i]);
        cout<<"In :"<<i<<endl;
        check(nums, i+1, ans);
        return;
    }
};
