class Solution {
public:
    int reverseDigits(int num) {
        int reversed = 0;
        while (num != 0) {
            int digit = num % 10;
            reversed = reversed * 10 + digit;
            num /= 10;
        }
        return reversed;
    }
    int findMirrorException(vector<int>& nums) {
        set<int> st;
        for (auto i : nums) {
            st.insert(i);
        }
        for (auto i : st) {
            int n = reverseDigits(i);
            if (st.find(n) == st.end())
                return i;
        }
        return -1;
    }
};