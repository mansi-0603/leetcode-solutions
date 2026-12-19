class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        int maxL = 0;
        int len = 0;

        for (int i = 1; i < n - 1; i++) {
            // peak element
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
                int j = i - 1;
                int k = i + 1;

                int lenR = 0, lenL = 0;

                // traverse left for strictly incr
                while (j > 0 && arr[j] > arr[j - 1]) {
                    lenL++;
                    j--;
                }
                // traverse right for strictly decr
                while (k < n - 1 && arr[k] > arr[k + 1]) {
                    lenR++;
                    k++;
                }
                len = lenL + lenR + 3;
                maxL = max(maxL, len);
            }
        }
        return maxL;
    }
};