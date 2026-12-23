class Solution {
public:
    bool isOneBitCharacter(vector<int>& bits) {
        int n=bits.size(), i=0;
        while(i<n-1){
            if(bits[i]==1){
                i++;
            }
            i++;
        }
        return i==n-1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna