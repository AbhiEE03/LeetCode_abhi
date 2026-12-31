
class Solution {
public:
    int reverseBits(int n) {
        int ans = 0;
        for(int i = 0; i<32; i++){
            ans <<= 1; 
            ans |= n & 1;
            n >>= 1;

        }
        return ans;
    }
};

/*
x & 1 → read the last bit

x >>= 1 → drop the last bit (move to the next)

x <<= 1 → make room on the right

x |= bit → write a bit into an empty slot

Keep it in your revision list, NOT in a "skip" pile.
Don't memorize the whole function—just memorize the analogy:

Imagine reversing a decimal number 123:
ans = ans * 10 + (n % 10);
n = n / 10;

Your 3 lines are the exact same thing in base 2:

ans = (ans << 1) | (n & 1);  (multiply by 2 + last bit)
n = n >> 1;  (divide by 2)

If you see that decimal-to-binary parallel, you'll never have to memorize it again—you can derive it on the spot in 10 seconds.
*/