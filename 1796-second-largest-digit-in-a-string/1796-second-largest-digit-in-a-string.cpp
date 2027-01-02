class Solution {
public:
    int secondHighest(string s) {
        int larg = INT_MIN;
        int ans = -1;
        // // store all digit first in the array.
        // vector<int> dgt;
        for (char c : s) {
            if (isdigit(c)) {
                // dgt.push_back(c - '0');
                int num = c - '0';
                if (num > larg) {
                    ans = larg;
                    larg = num;
                } else if (num > ans && num < larg) {
                    ans = num;
                }
            }
        }
        //  // check second largest now in that array.
        // int larg = INT_MIN;
        // int secLarg = INT_MIN;
        // for (int i = 0; i < dgt.size(); i++) {
        //     if (dgt[i] > larg) {
        //         secLarg = larg;
        //         larg = dgt[i];
        //     } else if (dgt[i] < larg && dgt[i] > secLarg) {
        //         secLarg = dgt[i];
        //     }
        // }
        // return secLarg == INT_MIN ? -1 : secLarg;
        return ans == INT_MIN ? -1 : ans;
    }
};