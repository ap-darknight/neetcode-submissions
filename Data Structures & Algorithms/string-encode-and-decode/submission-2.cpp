class Solution {
public:
    bool isEmpty = false;

    string encode(vector<string>& strs) {
        if (strs.size() == 0) {
            isEmpty = true;
            return "";
        }
        string s = "";
        int n = strs.size();

        for(int i=0; i<n; i++) {
            s+=strs[i];
            if (i!=(n-1)) s+="|";
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        if (isEmpty) return ans;

        string t = "";
        for(auto i: s){
            if (i=='|') {
                ans.push_back(t);
                t="";
            } else {
                t += i;
            }
        }
        ans.push_back(t);
        return ans;
    }
};
