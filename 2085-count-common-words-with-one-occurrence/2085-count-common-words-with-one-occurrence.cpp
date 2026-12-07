class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int ans = 0;
        unordered_map<string, int> cnt1;
        unordered_map<string, int> cnt2;

        for (int i = 0; i < words1.size(); i++) {
            cnt1[words1[i]]++;
        }

        for (int i = 0; i < words2.size(); i++) {
            cnt2[words2[i]]++;
        }
        for (auto it : cnt1) {
            if (it.second == 1 && cnt2.find(it.first) != cnt2.end() &&
                cnt2[it.first] == 1) {
                ans++;
            } else {
                continue;
            }
        }
        return ans;
    }
};