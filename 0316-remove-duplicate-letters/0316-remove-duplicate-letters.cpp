class Solution {
public:
    string removeDuplicateLetters(string s) {

        vector<int> cnt(26, 0);
        vector<bool> visit(26, false);
        stack<char> st;

        for (char c : s) {
            cnt[c - 'a']++;
        }

        for (char c : s) {
            cnt[c - 'a']--;

            if (visit[c - 'a']) {
                continue;
            }

            while (!st.empty() && st.top() > c && cnt[st.top() - 'a'] > 0) {
                visit[st.top() - 'a'] = false;
                st.pop();
            }
            st.push(c);
            visit[c - 'a'] = true;
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
