class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        vector<vector<int>> invertedImage = image;
        for (auto& row : invertedImage) {
            reverse(row.begin(), row.end());
        }

        for (int i = 0; i < invertedImage.size(); i++) {
            for (int j = 0; j < invertedImage[i].size(); j++) {
                invertedImage[i][j] = (invertedImage[i][j] == 1) ? 0 : 1;
            }
        }
        return invertedImage;
    }
};