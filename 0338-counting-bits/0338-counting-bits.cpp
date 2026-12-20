// TC: O(n), SC: O(1) // 
class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            ans[i] = ans[i / 2] + (i % 2);
            // Bitwise equivalent: ans[i] = ans[i >> 1] + (i & 1);
        }

        return ans;
    }
};

// // Using Brian Kernighan's algo //
//  TC: O(n logn), SC: O(1)
// class Solution {
// private:
//     void hammingWeight(int num, vector<int> &ans) {
//         int cnt = 0;
//         while (num > 0) {
//             num = num & (num - 1);
//             cnt++;
//         }
//         ans.push_back(cnt);
//     }

// public:
//     vector<int> countBits(int n) {
//         vector<int> ans;
//         for (int i = 0; i <= n; i++) {
//             int num = i;
//             hammingWeight(num, ans);
//         }
//         return ans;
//     }
// };