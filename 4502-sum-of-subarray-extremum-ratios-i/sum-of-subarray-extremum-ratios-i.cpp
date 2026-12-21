class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int len = nums.size();
        double ans = 0;
        for (int i = 0; i < len - 1; i++) {
            int mx = INT_MIN, mn = INT_MAX;
            for (int j = i; j < len; j++) {
                mn = min(nums[j], mn);
                mx = max(nums[j], mx);
                ans += (double)mx / mn;
            }
        }
        return ans + 1;
    }
};