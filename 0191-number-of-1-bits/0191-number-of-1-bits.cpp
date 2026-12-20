// n & (n-1): It removes the rightmost set bit
//  11 -> 10
class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;
        while(n > 0){
            n = n & (n-1);
            cnt++;
        }
        return cnt;
    }
};



// // By converting to binary form //
// class Solution {
// public:
//     int hammingWeight(int n) {
//         int cnt = 0;

//         while (n > 0){
            
//             int b = n % 2;
//             n /= 2;

//             if(b == 1)
//                 cnt++;
            
//         }
//         return cnt;
//     }
// };