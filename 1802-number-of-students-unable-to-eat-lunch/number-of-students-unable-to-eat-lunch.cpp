class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int zeros = 0, ones = 0;
        for (int pref : students) {
            if (pref == 0)
                zeros++;
            else
                ones++;
        }

        for (int sandwich : sandwiches) {
            if (sandwich == 0) {
                if (zeros == 0)
                    break;
                zeros--;
            } else {
                if (ones == 0)
                    break;
                ones--;
            }
        }

        return zeros + ones;
    }
};