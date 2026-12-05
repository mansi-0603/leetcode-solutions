class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (ans.empty()) {
                ans.push_back(s[i]);
            } else if (!ans.empty() && (abs(ans.back() - s[i]) == 1) ||
                                        (ans.back() == 'a' && s[i] == 'z') ||
                                        (ans.back() == 'z' && s[i] == 'a')) {
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};