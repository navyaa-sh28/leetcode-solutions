class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr;
        for (const string& word : words) {
            curr += word;
            if (curr == s) {
                return true;
            }
            if (curr.size() >= s.size() || s.compare(0, curr.size(), curr) != 0) {
                return false;
            }
        }
        return false;
    }
};