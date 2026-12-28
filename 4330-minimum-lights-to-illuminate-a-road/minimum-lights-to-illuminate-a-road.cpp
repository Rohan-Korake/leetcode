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
                diff[l]++;
                diff[r + 1]--;
            }
        }

        int lit = 0;
        int darkLen = 0;
        int ans = 0;

        for (int i = 0; i < n; ++i) {
            lit += diff[i];
            if (lit > 0) {
                ans += (darkLen + 2) / 3;
                darkLen = 0;
            } else {
                darkLen++;
            }
        }

        ans += (darkLen + 2) / 3;
        return ans;
    }
};