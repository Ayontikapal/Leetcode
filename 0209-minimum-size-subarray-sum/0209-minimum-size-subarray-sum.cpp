class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size(), i=0, j=0, sum=0, ans=INT_MAX;
        while(i<n){
            sum+=nums[i];
            while(sum>=target){
                ans=min(ans, i-j+1);
                sum-=nums[j];
                j++;
            }
            i++;
        }
        if(ans==INT_MAX){
            return 0;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna