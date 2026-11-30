class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int sum=INT_MAX/2;
        for (int i = 0; i < nums.size() - 2; ++i) {
            int left = i + 1, right = nums.size() - 1;
            while (left < right) {
                int curr = nums[i] + nums[left] + nums[right];
                if (abs(curr - target) < abs(sum - target)) {
                    sum = curr;
                }
                if (curr < target) {
                    ++left;
                } else if (curr > target) {
                    --right;
                } else {
                    return curr;
                }
            }
        }
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna