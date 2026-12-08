class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0, n=nums.size(), diff=INT_MAX;
        long long left=0, sum=0;
        for(int i:nums){
            sum+=i;
        }
        for(int i=0;i<n;i++){
            left+=nums[i];
            int avg=abs(left/(i+1)-(sum-left)/max(n-i-1,1));
            if(avg<diff){
                diff=avg;
                ans=i;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna