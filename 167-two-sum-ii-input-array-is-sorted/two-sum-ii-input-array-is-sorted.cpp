class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int len = numbers.size();
        for (int i = 0; i < len - 1; i++) {
            int a = numbers[i];
            int b = lower_bound(numbers.begin() + i + 1, numbers.end(),
                                target - a) -
                    numbers.begin();
            if (b < len && numbers[b] == target - a) {
                return {i + 1, b + 1};
            }
        }
        return {0, 0};
    }
};