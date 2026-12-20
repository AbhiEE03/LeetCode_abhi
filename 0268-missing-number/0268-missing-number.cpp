class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size(), ans = n, a = 0;
        for(int i = 0; i < n; i++){
            ans ^= a^nums[i];
            a++;
        }
        return ans;
    }
};


// // Noob Method: Risk of Integer Overflow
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