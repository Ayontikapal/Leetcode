class Solution {
public:
    long long sumAndMultiply(int n) {
        long long sum=0, x=0, p=1;
        while(n!=0){
            long long rem=n%10;
            sum+=rem;
            if(rem!=0){
                x+=rem*p;
                p*=10;
            }
            n/=10;
        }
        return sum*x;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna