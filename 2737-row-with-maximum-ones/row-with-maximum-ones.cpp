class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int maxOnes = 0;
        int maxIndex = 0;
        int counter = 0;

        for (int i = 0; i < mat.size(); i++) {
            counter = 0;
            for (int j = 0; j < mat[i].size(); j++) {
                if (mat[i][j] == 1) {
                    counter++;
                }
            }
            if (maxOnes < counter) {
                maxIndex = i;
                maxOnes = counter;
            }
        }
        return {maxIndex, maxOnes};
    }
};