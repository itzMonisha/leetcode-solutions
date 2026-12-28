class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Calculate coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int active = 0;
        int extraCovered = -1;

        for (int i = 0; i < n; i++) {

            active += diff[i];

            // Position is already covered
            if (active > 0 || i <= extraCovered) {
                continue;
            }

            // Install an additional bulb at i + 1
            ans++;

            // New bulb covers i, i+1, i+2
            extraCovered = min(n - 1, i + 2);
        }

        return ans;
    }
};