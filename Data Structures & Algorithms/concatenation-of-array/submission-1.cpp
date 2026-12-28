class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> a;
        a.reserve(2 * nums.size());

        a.insert(a.end(), nums.begin(), nums.end());
        a.insert(a.end(), nums.begin(), nums.end());

        return a;
    }
};