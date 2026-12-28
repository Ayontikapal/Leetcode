class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int left = 0, right = 0, n=nums.size();
        if(n == 0) return -1;
        for(int num : nums) 
            right += num;
        for(int i = 0; i < n; i ++) {
            right -= nums[i];
            if(right == left){
                return i;
            }
            left += nums[i];
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna