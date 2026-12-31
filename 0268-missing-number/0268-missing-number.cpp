// XOR Trick- Sab chale jayenge to bachega kaun?? //
//  TC: O(n), SC: O(1)

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size(), ans = n;
        for(int i = 0; i < n; i++){
            ans ^= i^nums[i];
        }
        return ans;
    }
};


// // Noob Method: Risk of Integer Overflow if 1LL isn't used
// class Solution {
// public:
//     int missingNumber(vector<int>& nums) {
//         long long sum=0;
//         int n=nums.size();
//         for(auto& it: nums) sum+=it;
//         long long actualSum= 1LL *n*(n+1)/2;
//         return actualSum-sum;
//     }
// };