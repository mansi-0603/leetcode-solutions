class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // i represents the expected numbers, nums[i] represents actual numbers,
        // and ans = n accounts for the last expected number.

        int n = nums.size();

        for (int i = 0; i < nums.size(); i++) {
            n ^= i ^ nums[i];
        }

        return n;
    }
};