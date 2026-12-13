class Solution {
public:
    string replaceDigits(string s) {
        char ch = '\0';
        for (int i = 0; i < s.length(); i++) {
            if (i % 2 == 0) {
                ch = s[i];
            } else {
                s[i] = ch + (s[i] - '0');
            }
        }
        return s;
    }
};
