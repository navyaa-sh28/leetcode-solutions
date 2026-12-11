class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int j0 = 0;
        int j1 = 0;

        for (char c : t) {
            int old0 = j0;
            int old1 = j1;

            // Match without replacement
            if (old0 < n && s[old0] == c) {
                j0 = old0 + 1;
            }

            // Match after replacement has been used
            if (old1 < n && s[old1] == c) {
                j1 = max(j1, old1 + 1);
            }

            // Use our one replacement
            if (old0 < n) {
                j1 = max(j1, old0 + 1);
            }
        }

        return j1 == n;
    }
};