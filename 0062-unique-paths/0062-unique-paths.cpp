// class Solution {
// public:
//     int uniquePaths(int m, int n) {
//         vector<vector<int>> dp(m, vector<int>(n, 1));

//         // When we are in the last row : We can go only rightwards(1 way)
//         // When we are in the last col : We can go only downwards(1 way)
//         for (int i = m - 2; i >= 0; i--) {
//             for (int j = n - 2; j >= 0; j--) {
//                 // Change the dp state only when we move out of last row and
//                 // last col if(i<m-1 && j<n-1)
//                 dp[i][j] = dp[i + 1][j] + dp[i][j + 1];
//                 // We can either go right or down at each step
//             }
//         }
//         // The total no. of ways to go from 0,0 to m-1,n-1
//         return dp[0][0];
//     }
// };



// Space optimised approach//
// We only need the value in the cell right and below the current cell
class Solution {
public:
    int uniquePaths(int m, int n) {
        // Represents the bottom row initially (all 1s)
        vector<int> dp(n, 1);

        // Move up row by row, starting from the second-last row
        for (int i = m - 2; i >= 0; i--) {
            // Move left column by column, starting from the second-last column
            for (int j = n - 2; j >= 0; j--) {
                // Before updating:
                //   dp[j]     = cell BELOW (from previous row)
                //   dp[j + 1] = cell to the RIGHT (already updated in current row)
                dp[j] = dp[j] + dp[j + 1];
            }
        }

        // Top-left corner (0, 0) ends up at dp[0]
        return dp[0];
    }
};