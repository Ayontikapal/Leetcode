class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        for(int i=left;i<=right;i++){
            bool flag=false;
            for(int j=0;j<ranges.size()&& !flag;j++){
                if(i>=ranges[j][0] && i<=ranges[j][1]){
                    flag=true;
                }
            }
            if (!flag){
                    return false;
                }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna