class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lS = 0;
        int rS = 0;
        int maxS = 0;
        for (int i = 0; i <= k - 1; i++) {
            lS += cardPoints[i];
        }
        maxS = lS;

        int rightIdx = cardPoints.size() - 1;
        for (int i = k - 1; i >= 0; i--) {

            lS -= cardPoints[i];
            rS += cardPoints[rightIdx];
            rightIdx--;
            maxS = max(maxS, lS + rS);
        }

        return maxS;
    }
};