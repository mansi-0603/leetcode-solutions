class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size() - 1;
        int maxA = 0;
        while (i < j) {
            int conWidth = abs(i - j);
            int wH = min(height[i], height[j]);

            int area = conWidth * wH;
            maxA = max(area, maxA);

            if(height[i] > height[j]){
                j--;
            }else{
                i++;
            }
        }
        return maxA;
    }
};