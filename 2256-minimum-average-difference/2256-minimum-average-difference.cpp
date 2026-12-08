class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        vector<long long> pref(n);

        int ans = 0;
        long long currAvg = LLONG_MAX;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            pref[i] = sum;
        }

        for(int i = 0; i < n; i++) {
            long long preAv = pref[i] / (i + 1);

            long long suffAv = (i == n-1)
                ? 0
                : (sum - pref[i]) / (n-i-1);

            long long avg = abs(preAv - suffAv);

            if(avg < currAvg) {
                ans = i;
                currAvg = avg;
            }
        }

        return ans;
    }
};