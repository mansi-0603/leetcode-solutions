class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        if (nums.size() == 2) {
            return 1;
        }
        sort(nums.begin(), nums.end());

        int i = 0;
        int j = nums.size() - 1;
        set<int> dist;
        while (i < j) {
            int avrg = nums[i] + nums[j];
            dist.insert(avrg);
            i++;
            j--;
        }
        return dist.size();
    }
};