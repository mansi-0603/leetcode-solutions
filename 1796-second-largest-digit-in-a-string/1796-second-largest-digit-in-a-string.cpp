class Solution {
public:
    int secondHighest(string s) {
        int larg = -1;
        int ans = -1;
        for (char c : s) {
            if (isdigit(c)) {
                int num = c - '0';
                if (num > larg) {
                    ans = larg;
                    larg = num;
                } else if (num > ans && num < larg) {
                    ans = num;
                }
            }
        }
        return ans;
    }
};