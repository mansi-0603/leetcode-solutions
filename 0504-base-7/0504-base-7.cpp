// my code 
// class Solution {
// public:
//     string convertToBase7(int num) {
 
//         string ans = "";

//         if (num > 0) {
//             while (num > 0) {
//                 int a = num % 7;
//                 ans.push_back(a + '0');
//                 num /= 7;
//             }
//         }else if (num < 0){
//             int neg = num;

//         }else{
//             return "0";
//         }

//         reverse(ans.begin(), ans.end());

//         return ans;
//     }
// };

 // ai code
class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) {
            return "0";
        }

        bool isNegative = num < 0;

        long long n = abs((long long)num);

        string ans = "";

        while (n > 0) {
            int a = n % 7;
            ans.push_back(a + '0');
            n /= 7;
        }

        reverse(ans.begin(), ans.end());

        if (isNegative) {
            ans = "-" + ans;
        }

        return ans;
    }
};