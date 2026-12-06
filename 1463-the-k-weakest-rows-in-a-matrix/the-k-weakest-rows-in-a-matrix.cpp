class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int counter = 0;
        vector<pair<int, int>> soldierCount;

        for (int i = 0; i < mat.size(); i++) {
            counter = 0;
            for (int j = 0; j < mat[i].size(); j++) {
                if (mat[i][j]==1)
                {
                    counter++;
                }
            }
            soldierCount.push_back({counter, i});
        }

        sort(soldierCount.begin(), soldierCount.end());

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(soldierCount[i].second);
        }
        return result;
    }
};