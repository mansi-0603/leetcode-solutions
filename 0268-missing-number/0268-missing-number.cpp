class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int curr_arr_sum = 0;
        int total_sum = n*(n + 1) / 2;

        for (int x : nums) {
            curr_arr_sum += x;
        }

        return total_sum - curr_arr_sum;
    }
};