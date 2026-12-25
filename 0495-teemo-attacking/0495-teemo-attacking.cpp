class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int n = timeSeries.size();

        int ans = 0;

        for(int i=0; i<n; i++) {
            int effect = timeSeries[i] + duration - 1;
            if(i<n-1 && effect >= timeSeries[i+1])
                ans += (timeSeries[i+1] - timeSeries[i]);
            else ans += effect - timeSeries[i] + 1;
        }

    return ans;
    }
};