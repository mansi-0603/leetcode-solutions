class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference,
                            int valueDifference) {
        
        //chatgpt code.
        int n = nums.size();
        int minId = 0;
        int maxId = 0;

        for (int j = indexDifference; j < n; j++) {
            int i = j - indexDifference;

            if (nums[i] < nums[minId]) {
                minId = i;
            }
            if (nums[i] > nums[maxId]) {
                maxId = i;
            }

            if (abs(nums[minId] - nums[j]) >= valueDifference) {
                return {minId, j};
            }
            if (abs(nums[maxId] - nums[j]) >= valueDifference) {
                return {maxId, j};
            }
        }

        return {-1, -1};
    }
};