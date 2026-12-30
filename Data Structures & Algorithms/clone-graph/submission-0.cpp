class Solution {
    unordered_map<Node*, Node*> mp;         

public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;

        auto it = mp.find(node);
        if (it != mp.end()) return it->second;   

        Node* x = new Node(node->val);
        mp[node] = x;                            
        for (Node* nb : node->neighbors)
            x->neighbors.push_back(cloneGraph(nb));
        return x;
    }
};