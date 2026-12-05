#include <cstdlib>
#include <string>

class Solution {
public:
    string resultingString(string s) {
        string st;
        st.reserve(s.size());

        for (char c : s) {
            if (!st.empty()) {
                int diff = std::abs(static_cast<int>(st.back()) - static_cast<int>(c));
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }

        return st;
    }
};