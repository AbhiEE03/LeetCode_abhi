class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax = nums[0], currMin = nums[0], maxi = nums[0];
        int n = nums.size();

        for(int i = 1; i < n; i++){

            currMax *= nums[i];
            currMin *= nums[i];

            int temp = currMax;
            currMax = max({nums[i], temp, currMin});
            currMin = min({nums[i], temp, currMin});
            
            maxi = max(maxi, currMax);
        }
        return maxi;


    }
};



// // REVISION -- Using Single Pass //
// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int n = nums.size();
//         int pref = 1, suff = 1, maxi = INT_MIN;
    
//         for(int i = 0; i < n; i++){
//             pref *= nums[i];
//             suff *= nums[n-1-i];

//             maxi = max({maxi, pref, suff});
//             if (pref == 0){
//                 pref = 1;
//             }
            
//             if (suff == 0){
//                 suff = 1;
//             }
//         }
//         return maxi;
//     }
// };

// // Using 2 Loops //
// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int n = nums.size();
//         if(n == 1)
//             return nums[0];

//         int prod = 1, maxi = INT_MIN;

//         for(int i = 0; i < n; i++){
//             prod = prod*nums[i];
//             maxi = max(maxi, prod);
//             if(prod == 0)
//                 prod = 1;

//         }
//         prod = 1;
//         for(int i = n-1; i >= 0; i--){
//             prod *= nums[i];

//             maxi = max(maxi, prod);

//             if(prod == 0)
//                 prod = 1;
//         }

//         return maxi;
//     }
// };