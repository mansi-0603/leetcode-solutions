class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> diff(m, vector<int>(n, 0));

        vector<int> onesRow(m, 0);
        vector<int> onesCol(n, 0);

        // Pass 1: Count ones in each row and column
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    onesRow[i]++;
                    onesCol[j]++;
                }
            }
        }

        // Pass 2: Calculate difference
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                int zerosRow = n - onesRow[i];
                int zerosCol = m - onesCol[j];

                diff[i][j] = onesRow[i] + onesCol[j]
                           - zerosRow - zerosCol;
            }
        }

        return diff;
    }
};