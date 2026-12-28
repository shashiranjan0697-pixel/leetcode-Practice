class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1, 0);
        vector<int> illuminated(n, 0);

        for(int i=0; i<n; i++) {
            if(lights[i] != 0) {
                int st = max(0, i-lights[i]);
                int m = min(n-1, i+lights[i]);
                
                diff[st]++;
                diff[m+1]--;
            }
        }

        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += diff[i];
            illuminated[i] = (sum > 0);
        }

        int ans = 0;
        int count = 0;
        for(int i=0; i<n; i++) {
            if(count == 0 && illuminated[i]==0)
                ans++;
            if(illuminated[i]==0)
                count++;
            if(illuminated[i]==1 || count == 3)
                count = 0;
        }
    return ans;
    }
};