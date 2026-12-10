class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        int n = nums.size();
        int m = operations.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < m; i++){
            int oV = operations[i][0];
            int nV = operations[i][1];

            int idx = mp[oV];

            nums[idx] = nV;

            mp.erase(oV);
            mp[nV] = idx;
        }

        return nums;
    }
};