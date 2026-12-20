class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;

        while (n > 0){
            if(n==1){
                cnt++;
                return cnt;
            }
            
            int b = n % 2;
            n /= 2;

            if(b == 1)
                cnt++;
            
        }
        return 0;
    }
};