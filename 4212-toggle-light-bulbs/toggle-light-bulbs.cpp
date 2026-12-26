class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> result;
        for (int bulb : bulbs) {
            if (result.count(bulb)) {
                result.erase(bulb);
            } else {
                result.insert(bulb);
            }
        }
        return vector<int>(result.begin(), result.end());
    }
};