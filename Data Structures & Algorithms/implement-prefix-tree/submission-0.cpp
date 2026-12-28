struct PrefixTreeNode {
    char key;
    bool isEnd;
    map<char, PrefixTreeNode*> data;
};

class PrefixTree {
public:
    PrefixTreeNode *p;
    PrefixTree() {
        p = new PrefixTreeNode();
    }
    
    void insert(string word) {
        int n = word.size(), i = 0;
        PrefixTreeNode *curr = p;
        
        // cout<<"Inserting "<<word<<endl;
        while(i<n and (curr->data.find(word[i]) != curr->data.end())) {
            curr = curr->data[word[i]];
            // cout<<"Checking Node "<<curr->key<<endl;
            if(i==(n-1)) {
                curr->isEnd = true;
            }

            i++;
        }

        while(i<n) {
            PrefixTreeNode *tmp = new PrefixTreeNode();
            tmp->key = word[i]; 
            curr->data[word[i]] = tmp;

            // cout<<"Inserting Node "<<tmp->key<<endl;
            curr = curr->data[word[i]];

            if(i==(n-1)) {
                curr->isEnd = true;
            }
            i++;
        }
    }
    
    bool search(string word, bool checkEnd = false) {
        int n = word.size(), i = 0;
        PrefixTreeNode *curr = p;
        while(i<n and curr->data.find(word[i]) != curr->data.end()) {
            curr = curr->data[word[i]];

            // cout<<"Checking Node "<<curr->key<<endl;
            if(i==(n-1)) {
                // cout<<"Search Ended "<<curr->key<<":"<<curr->isEnd<<endl;
                if (!checkEnd) return curr->isEnd;
                else return true;
            }
            i++;
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        return search(prefix,true);
    }
};
