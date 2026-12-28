class Solution {
public:
    struct Comp {
        unordered_map<int,int> mp;

        Comp(unordered_map<int,int> mp1): mp(mp1) {}

        bool operator()(int a, int b) {
            return mp[a] < mp[b];
        }
    };

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto i: nums) {
            mp[i]++;
        }

        priority_queue<int, vector<int>, Comp> pq(mp);
        for(auto i: mp){
            pq.push(i.first);
        }

        vector<int> ans;
        while(k--) {
            ans.push_back(pq.top());
            pq.pop();
        }

        return ans;
    }
};
