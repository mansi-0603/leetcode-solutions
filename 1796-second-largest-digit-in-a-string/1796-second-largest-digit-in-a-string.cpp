class Solution {
public:
    int secondHighest(string s) {

        // store all digit first in the array.
        vector<int> dgt;
        for (char c : s) {
            if (isdigit(c)) {
                dgt.push_back(c - '0');
            }
        }
        // check second largest now in that array.
        int larg = INT_MIN;
        int secLarg = INT_MIN;
        for (int i = 0; i < dgt.size(); i++) {
            if (dgt[i] > larg) {
                secLarg = larg;
                larg = dgt[i];
            }else if(dgt[i] < larg && dgt[i] > secLarg){
                secLarg = dgt[i];
            }
        }
        return secLarg == INT_MIN? -1: secLarg;
    }
};