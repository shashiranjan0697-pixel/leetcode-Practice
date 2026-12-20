class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for(int i=0; i<n; i++) {
            long long mn = LLONG_MAX;
            long long mx = LLONG_MIN;
            for(int j=i; j<n; j++) {
                mn = min(mn, (long long)nums[j]);
                mx = max(mx, (long long)nums[j]);
                ans += abs(mx - mn);
            }
        }
    return ans;
    }
};