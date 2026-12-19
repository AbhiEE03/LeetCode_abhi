// REVISION -- Using Single Pass //
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int pref = 1, suff = 1, maxi = INT_MIN;
    
        for(int i = 0; i < n; i++){
            pref *= nums[i];
            suff *= nums[n-1-i];

            maxi = max({maxi, pref, suff});
            if (pref == 0){
                pref = 1;
            }
            
            if (suff == 0){
                suff = 1;
            }
        }
        return maxi;
    }
};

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