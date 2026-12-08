class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        for (int i = 0; i < m; i++) {
            sort(grid[i].begin(), grid[i].end());
        }

        int result = 0;

        for (int col = 0; col < n; col++) {
            int roundMax = 0;
            for (int row = 0; row < m; row++) {
                roundMax = max(roundMax, grid[row][col]);
            }
            result += roundMax;
        }
        return result;
    }
};