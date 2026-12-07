class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size(), out = 0;
        for (int i=0;i<n;i++) {
            if (hamsters[i]=='.') {
                continue;
            }
            if (i+1<n && hamsters[i+1]=='.') {
                out++;
                i+=2;
            } 
            else if (i>0 && hamsters[i-1]=='.') {
                out++;
            } 
            else {
                return -1;
            }
        }
        return out;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna