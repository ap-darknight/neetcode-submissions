class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        return check(s, 0, n-1);
    }

    bool check(string s, int i, int j) {
        if (i>=j) return true;
        if (isalnum(s[i]) == 0) {
            return check(s, i+1, j);
        }
        if (isalnum(s[j]) == 0) {
            return check(s, i, j-1);
        }

        cout<<"Checking :"<<s[i] << ":"<< s[j]<<endl;
        return tolower(s[i]) == tolower(s[j]) and check(s, i+1, j-1);
    }
};
