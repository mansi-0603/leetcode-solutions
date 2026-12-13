class Solution {
public:
    char shiftDgt(char y, int j) { return j + y; }
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i++) {
            int dgt = 0;
            if (isdigit(s[i])) {
                dgt = s[i] - '0';
                s[i] = shiftDgt(s[i - 1], dgt);
            } else {
                continue;
            }
        }
        return s;
    }
};