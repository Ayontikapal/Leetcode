class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int l = 0; l < n; ++l) {
            int low = nums[l], high = nums[l];
            for (int r = l + 1; r < n; ++r) {
                low = min(low, nums[r]);
                high = max(high, nums[r]);
                ans += 1LL * high - low;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna