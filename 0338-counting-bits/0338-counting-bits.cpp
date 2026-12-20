class Solution {
private:
    void hammingWeight(int num, vector<int> &ans) {
        int cnt = 0;
        while (num > 0) {
            num = num & (num - 1);
            cnt++;
        }
        ans.push_back(cnt);
    }

public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for (int i = 0; i <= n; i++) {
            int num = i;
            hammingWeight(num, ans);
        }
        return ans;
    }
};