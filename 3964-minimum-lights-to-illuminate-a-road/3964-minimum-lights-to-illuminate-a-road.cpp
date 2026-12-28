class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<int> uncovered;
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active == 0) {
                uncovered.push_back(i);
            }
        }

        int ans = 0;
        int lastCovered = -1;

        for (int pos : uncovered) {
            if (pos > lastCovered) {
                ans++;

                // Place bulb at pos + 1 to cover
                // the maximum possible positions.
                lastCovered = pos + 2;
            }
        }

        return ans;
    }
};