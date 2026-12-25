class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> str;
        for (char ch : s) {
            if (isalnum(static_cast<unsigned char>(ch))) {
                str.push_back(tolower(ch));
            }
        }

        int strLen = str.size();
        int frontPtr = 0, backPtr = strLen - 1;
        while (frontPtr <= backPtr) {
            if (str[frontPtr] != str[backPtr])
                return false;
            frontPtr++;
            backPtr--;
        }
        return true;
    }
};