class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxIndex = 0;
        for (int i = 0; i < nums.size(); i++) {
            // You went beyond the farthest point u can reach
            if (i > maxIndex)
                return false;

            // Either the current max or the current pos + curr jump step
            maxIndex = max(maxIndex, i + nums[i]);
        }
        // if (maxIndex>=nums.size())
        return true;
    }
};

// No need to do it with dp as it's not optimal