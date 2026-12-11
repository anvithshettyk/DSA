class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
       int n = s.size();
        int i = 0, k = 0;

        for (int j = 0; j < t.size(); j++) {
            if (k < n && s[k] == t[j]) {
                k++;
            }

            if (i < n) {
                k = max(k, i + 1);
            }

            if (i < n && s[i] == t[j]) {
                i++;
            }

            if (k == n) return true;
        }

        return false;
        
    }
};