class Solution {
public:
    int nextGreaterElement(int n) {
        vector<int> nums;
        while (n > 0) {
            nums.push_back(n % 10);
            n /= 10;
        }
        reverse(nums.begin(), nums.end());
        int len = nums.size();
        int i;
        for (i = len - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1])
                break;
        }
        if (i < 0)
            return -1;
        for (int j = len - 1; j > i; j--) {
            if (nums[j] > nums[i]) {
                swap(nums[j], nums[i]);
                break;
            }
        }
        reverse(nums.begin() + i + 1, nums.end());
        long long ans = 0;
        for (auto i : nums)
            ans = ans * 10 + i;
        if (ans > INT_MAX)
            return -1;
        return ans;
    }
};