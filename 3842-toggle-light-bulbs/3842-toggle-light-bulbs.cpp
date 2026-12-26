class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;

        for (int x : bulbs) {
            if (s.empty()) {
                s.insert(x);
            } else if (s.find(x) != s.end()) {
                s.erase(x);
                continue;
            } else {
                s.insert(x);
            }
        }
        // vector<int> ans;

        // for (auto it = s.begin(); it != s.end(); ++it){
        //     ans.push_back(*it);
        // }

        // sort(ans.begin(), ans.end());
        // return ans;
        return vector<int>(s.begin(), s.end());
    }
};