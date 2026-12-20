class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long total = 0;

        for (int i = 0; i < n; ++i) {
            int curMin = nums[i];
            int curMax = nums[i];
            for (int j = i; j < n; ++j) {
                curMin = min(curMin, nums[j]);
                curMax = max(curMax, nums[j]);
                total += static_cast<long long>(curMax - curMin);
            }
        }
        return total;
    }
};