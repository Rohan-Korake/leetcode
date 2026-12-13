class Solution {
public:
    bool repeatedSubstringPattern(string s) {
       int len = s.length();

        for (int k = 1; k <= len / 2; k++) {
            if (len % k == 0) {
                string sub = s.substr(0, k);
                string built = "";
                int repeats = len / k;

                for (int r = 0; r < repeats; r++) {
                    built += sub;
                }

                if (built == s) {
                    return true;
                }
            }
        }

        return false;
    }
};