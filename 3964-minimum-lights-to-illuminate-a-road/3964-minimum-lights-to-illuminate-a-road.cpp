class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1), lit(n + 1);
        for (int i = 0; i < n; ++i)
            if (int v = lights[i]) {
                diff[max(0, i - v)]++;
                diff[min(n, i + v + 1)]--;
            }
        partial_sum(diff.begin(), diff.end(), lit.begin());
        int ans = 0, i=0;
        while(i<n)
            if (lit[i]) {
                ++i;
            } else {
                ++ans;
                i += 3;
            }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna