typedef pair<int, int> pii;

class Solution {
public:
    vector<int> topKFrequent_pq(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        priority_queue<pii, vector<pii>, greater<pii>> pq;

        for(auto i: nums) mp[i]++;

        for(auto i: mp) {
            pq.push({i.second, i.first});
            if(pq.size()>k) pq.pop();
        }

        vector<int> a;
        for(int i=0; i<k; i++) {
            a.push_back(pq.top().second); 
            pq.pop();
        }

        return a;
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        map<int,vector<int>> f;

        for(auto i: nums) mp[i]++;
        for(auto i: mp) {
            f[i.second].push_back(i.first);
        }

        vector<int> a;
        for(auto i = f.rbegin(); i!=f.rend(); i++) {
            for(auto j: i->second) {
                a.push_back(j);
                if (a.size() == k) return a;
            }
        }
        return a;
    }
};
