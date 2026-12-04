class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();
        int total = m * n;

        if (r * c != total) {
            return mat;
        }

        vector<int> singleRow;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                singleRow.push_back(mat[i][j]);
            }
        }

        vector<vector<int>> reshapedMatrix(r, vector<int>(c));
        int k = 0;
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                reshapedMatrix[i][j] = singleRow[k++];
            }
        }
        return reshapedMatrix;
    }
};