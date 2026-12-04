class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result = "";
        while (columnNumber > 0) {
            columnNumber--; // Adjust for 1-based indexing (1 = A)
            int remainder = columnNumber % 26;
            result += (char)('A' + remainder);
            columnNumber /= 26;
        }

        // Letters are added from right to left, so reverse the string at the
        // end
        reverse(result.begin(), result.end());
        return result;
    }
};