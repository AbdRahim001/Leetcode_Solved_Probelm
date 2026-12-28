class Solution {
public:
    string largestOddNumber(string num) {
        int len = num.length();
        for (int i = len - 1; i >= 0; i--) {
            if ((num[i] - '0') & 1)
                return num.substr(0, i + 1);
            else
                num.pop_back();
        }
        return "";
    }
};