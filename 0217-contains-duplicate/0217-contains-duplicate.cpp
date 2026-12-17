// //// REVISION //// //

/* 
Take an unordered map, store each element while looping through the array
then check if it already exists or not 
If yes then return true and after the loop ends return false
*/
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> mpp;

        for(int i =0; i<nums.size(); i++){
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