class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lS = 0;
        int rS = 0;
        int maxS = 0;
        int sum = 0;
        int n = cardPoints.size();

        // ye leftSum ko poora add krdoh phle fir + - krenge.
        for (int i = 0; i <= k - 1; i++) {
            lS += cardPoints[i];
        }

        // maximum sum pahle hie initialize krdo leftSum ke barabar fir baad mei
        // max niklana right Sum ke sath.
        maxS = lS;

        for (int i = 0; i <= k - 1; i++) {
            // leftSum ko piche krte chlo
            lS -= cardPoints[k - 1 - i];
            // right sum ko aage krte rho
            rS += cardPoints[n - 1 - i];

            sum = rS + lS;
            // maximum nikalo ab or compare kro maximum.
            maxS = max(maxS, sum);
        }

        return maxS;
    }
};