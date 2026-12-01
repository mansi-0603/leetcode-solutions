class Solution {
public:
    void solve(string &digits, int idx, string &temp,
               vector<string> &ans, unordered_map<int, string> &keypad) {

        // Base condition
        if (idx == digits.size()) {
            ans.push_back(temp);
            return;
        }

        int digit = digits[idx] - '0';
        string letters = keypad[digit];

        for (char ch : letters) {
            temp.push_back(ch);

            solve(digits, idx + 1, temp, ans, keypad);

            temp.pop_back();  // Backtracking
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) return {};

        unordered_map<int, string> keypad = {
            {2, "abc"},
            {3, "def"},
            {4, "ghi"},
            {5, "jkl"},
            {6, "mno"},
            {7, "pqrs"},
            {8, "tuv"},
            {9, "wxyz"}
        };

        vector<string> ans;
        string temp;

        solve(digits, 0, temp, ans, keypad);

        return ans;
    }
};