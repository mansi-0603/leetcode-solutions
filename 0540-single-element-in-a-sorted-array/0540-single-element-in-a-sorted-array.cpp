// using hashmap

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        unordered_map<int, int> sig;

        for (int i = 0; i < nums.size(); i++) {
            sig[nums[i]]++;
        }

        for(auto it: sig){
            if(it.second == 1){
                return it.first;
            }
        }
        return -1;
    }
};