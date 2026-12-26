class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // Adjust size based on problem constraints (e.g., 101 if bulbs are 1 to 100)
        vector<bool> isOn(101, false); 
        
        for (int x : bulbs) {
            isOn[x] = !isOn[x]; // Flip state in O(1)
        }
        
        vector<int> ans;
        for (int i = 1; i < isOn.size(); ++i) {
            if (isOn[i]) {
                ans.push_back(i); // Already in sorted order!
            }
        }
        return ans;
    }
};
