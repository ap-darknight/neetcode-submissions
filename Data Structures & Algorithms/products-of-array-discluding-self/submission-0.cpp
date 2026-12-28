class Solution {
public:
    vector<int> productExceptSelf(vector<int>& a) {
        int n = a.size();
        vector<int> l(n,1), r(n,1);
        for (int j = 0; j < a.size(); ++j) {
            auto i = a[j];
            int rev = (n - j - 1);

            if (j>0) {
                l[j] = l[j-1] * a[j-1];
            }
            if (rev<(n-1)) {
                r[rev] = r[rev+1] * a[rev+1];
            }
        }

        cout<<"A :";
        for(auto i : l) cout<<i<<", "; cout<<endl;

        cout<<"B :";
        for(auto i : r) cout<<i<<", "; cout<<endl;

        for(int i=0; i<n; i++){
            a[i] = l[i] * r[i];
        }

        return a;   
    }
};
