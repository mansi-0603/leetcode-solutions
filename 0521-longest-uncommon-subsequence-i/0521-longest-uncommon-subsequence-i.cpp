class Solution {
public:
    int findLUSlength(string a, string b) {
        if(a != b){
            int ans = max(a.length(), b.length());
            return ans;
        }

        return -1;
    }
};