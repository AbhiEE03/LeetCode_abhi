// class Solution {
// public:
//     int hammingWeight(int n) {
//         return n & (n-1);
//     }
// };



// By converting to binary form //
class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;

        while (n > 0){
            
            int b = n % 2;
            n /= 2;

            if(b == 1)
                cnt++;
            
        }
        return cnt;
    }
};