class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> mpp;
        mpp[nums[0]] = 1;

        for(int i =1; i<nums.size(); i++){
            if(mpp[nums[i]])
                return true;
            mpp[nums[i]]++;
        }

        return false;
    }
};


















// class Solution {
// public:
//     bool containsDuplicate(vector<int>& nums) {
//         unordered_map<int, int> mpp;

//         for(int i = 0; i < nums.size(); i++){
//             mpp[nums[i]]++;
//             if(mpp[nums[i]] >= 2){
//                 return true;
//             }
//         }
//         return false;
//     }
// };