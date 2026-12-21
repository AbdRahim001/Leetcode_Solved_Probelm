class Solution {
public:
    string convert(int x, int base) {
        string s = "";

        if (x == 0)
            return "0";

        while (x != 0) {
            int rem = x % base;

            if (rem < 10)
                s.push_back('0' + rem);
            else
                s.push_back('A' + (rem - 10));

            x /= base;
        }

        reverse(s.begin(), s.end());
        return s;
    }
    string concatHex36(int n) {
        string first = convert(n * n, 16);
        string second = convert(n * n * n, 36);
        return first + second;
    }
};