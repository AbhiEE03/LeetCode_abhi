class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;

        if (n == 1)
            return 1;
        while (n > 1){
            int b = n % 2;
            n /= 2;

            if(b == 1)
                cnt++;
            if(n==1)
                cnt++;
        }
        return cnt;
    }
};