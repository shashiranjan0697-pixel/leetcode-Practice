class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long op1 = abs(1LL * nums[0] * nums[1]);
        long long op2 = abs(1LL * nums[n-2] * nums[n-1]);
        long long op3 = abs(1LL * nums[0] * nums[n-1]);

        long long ans = max({op1, op2, op3});


    return ans * (100000);
    }
};