class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long p_cur = 0;
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long res = LLONG_MAX;
        int idx = -1;

        for (int i = 0; i < n; i++) {
            p_cur += nums[i];

            long long rest = (i == n - 1)
                ? 0
                : (total - p_cur) / (n - i - 1);

            long long avg_diff = abs(p_cur / (i + 1) - rest);

            if (avg_diff < res) {
                res = avg_diff;
                idx = i;
            }

            if (res == 0) {
                return idx;
            }
        }

        return idx;
    }
};