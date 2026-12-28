class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        int ans = 0;
        int cur = 0;
        int i = 0;
        while (i < n) {
            cur += diff[i];
            if (cur > 0) {
                ++i;
                continue;
            }
            ++ans;
            int j = min(n - 1, i + 1);
            // Bulb at j covers up to j + 1; subtract pending diff entries
            // inside [i + 1, min(n - 1, j + 1)] so `cur` stays accurate.
            int covered_end = min(n - 1, j + 1);
            for (int k = i + 1; k <= covered_end; ++k) {
                cur += diff[k];
            }
            i = covered_end + 1;
        }

        return ans;
    }
};