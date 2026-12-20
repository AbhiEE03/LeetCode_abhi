class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(auto& it: nums) sum+=it;
        long long actualSum= 1LL *n*(n+1)/2;
        return actualSum-sum;
    }
};