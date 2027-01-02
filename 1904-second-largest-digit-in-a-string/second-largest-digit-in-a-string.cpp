class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (auto i : s) {
            if (i >= '0' && i <= '9')
                st.insert(i - '0');
        }
        if (st.size() < 2)
            return -1;
        return *next(st.rbegin(), 1);
    }
};