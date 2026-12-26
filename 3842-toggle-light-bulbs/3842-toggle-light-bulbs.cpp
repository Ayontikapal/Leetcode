class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>mp(101,0);
        for(int i:bulbs){
            mp[i]++;
        }
        vector<int>sol;
        for(int i=1;i<=100;i++){
            if(mp[i]%2==1){
                sol.push_back(i);
            }
        }
        return sol;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna