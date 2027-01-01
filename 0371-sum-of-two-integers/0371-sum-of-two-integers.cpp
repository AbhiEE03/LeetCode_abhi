class Solution {
public:
    int getSum(int a, int b) {
        while (b != 0) {
            // Cast to unsigned int so left-shifting negative numbers isn't UB in C++
            unsigned int carry = static_cast<unsigned int>(a & b) << 1;
            a = a ^ b;
            b = static_cast<int>(carry);
        }
        return a;
    }
};

// Sum with carry : (a & b) << 1
// Sum without carry : a = a ^ b