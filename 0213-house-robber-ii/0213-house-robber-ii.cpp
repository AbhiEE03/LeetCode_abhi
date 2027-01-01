class Solution {
public:
    int rob_Circle(vector<int>& nums, int start, int end) {
        int prev2H = 0, prevH = 0;

        for (int i = start; i < end + 1; i++) {
            int curr = max(prev2H + nums[i], prevH);
            prev2H = prevH;
            prevH = curr;
        }
        return prevH;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1)
            return nums[0];

        return max(rob_Circle(nums, 1, n - 1), rob_Circle(nums, 0, n - 2));
    }
};
