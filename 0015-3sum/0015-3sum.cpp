class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for(int i = 0; i < n; i++){
            if(i > 0 && nums[i] == nums[i-1])
                continue;

            int first = nums[i];

            int l = i+1, r = n-1;
        
            while(l < r){
                int sum = nums[l] + nums[r];

                if(sum + first > 0){
                    r--;
                }else if(sum + first < 0){
                    l++;
                }else{
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++; r--;

                    // since the array is sorted equal vals would be sitting next to each other so better skip the eaxct values to avoid duplicate triplets
                    while (l < r && nums[l] == nums[l - 1]) l++;
                    
                    // Only l++ or r-- loop will do the work here but I did both because that will directly skip the values that are guaranteed to give wrong results.
                    while (l < r && nums[r] == nums[r + 1]) r--;
                }
            }

        }
        return ans;
    }
};



// //// Previous attempt //// //
// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         int n=nums.size();
//         vector<vector<int>> ans;

//         sort(nums.begin(),nums.end());
        
//         for(int l=0;l<n;l++){ 

//             if(l>0 && nums[l]==nums[l-1]) continue;

//             int r=n-1,m=l+1,sum;
            
//             while(m<r){
//                 sum=nums[l]+nums[m]+nums[r];
//                 if (sum==0){
//                     ans.push_back({nums[l],nums[m],nums[r]});
//                     m++,r--;
//                     while(m<r && nums[m]==nums[m-1]) m++;
//                }
//                else if (sum < 0) {
//                     m++;
//                 }
//                 else {
//                     r--;
//                 }
//             }
//         }
//         return ans;
//     }
// };