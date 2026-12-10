class Solution {
public:
    bool isHappy(int n) {
        int slow = n;
        int fast = n;
        slow=square(slow);
        fast=square(square(fast));
        while(slow!=fast){
            slow=square(slow);
            fast=square(square(fast));
        }
        return slow==1;
    }
    int square(int num){
        int ans=0;
        while(num>0){
            int rem=num%10;
            ans+=rem*rem;
            num/=10;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna