class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<map<char,int>, vector<string>> mp;

        for (string& s : strs) {
            map<char,int> cnt;
            for (char c : s) cnt[c]++;
            mp[cnt].push_back(s);
        }

        vector<vector<string>> ans;
        for (auto& p : mp) ans.push_back(p.second);
        return ans;
    }
};
