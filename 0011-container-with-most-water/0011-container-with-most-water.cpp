class Solution {
public:
    int maxArea(vector<int>& height) {
        int water = 0, n = height.size();
        int l = 0, r = n - 1;

        while (l < r) {

            int h = min(height[l], height[r]);
            water = max(water, (r - l) * h);

            // Width shrinks every step. Since the area is capped by the current
            // min height, moving the taller side can only keep or reduce the
            // limiting height (guaranteed smaller area). Moving the shorter side 
            // is the only chance to find a taller boundary.
            
            if (height[l] > height[r]) {
                r--;
            } else
                l++;
        }
        return water;
    }
};