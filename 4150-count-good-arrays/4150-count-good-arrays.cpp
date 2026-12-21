class Solution {
    int n;
    const int M = 1e9 + 7;
    int dp[100001][101];

public:
    int countGoodArrays(vector<int>& nums) {
        n = nums.size();

        vector<long long> dp(102), ndp(102);
        for(int i = 1; i <= nums[0]; i++) {
            dp[i] = 1;
        }
        for(int i = 1; i < n; i++) {
            fill(ndp.begin(), ndp.end(), 0);
            for(int j = 1; j <= nums[i]; j++) {
                ndp[j] += dp[j];
                ndp[j] %= M;
                ndp[j] += dp[j-1];
                ndp[j] %= M;
                ndp[j] += dp[j+1];
                ndp[j] %= M;
            }
            dp = ndp;
        }
        long long ans = 0;
        for(int i = 0; i < 101; i++) {
            ans += dp[i];
            ans %= M;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna