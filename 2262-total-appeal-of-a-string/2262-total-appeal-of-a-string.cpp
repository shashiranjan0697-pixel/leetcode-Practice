class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();

        vector<int> last(26, -1);

        long long curr = 0;
        long long ans = 0;

        for(int i=0 ; i<n ; i++) {
            int lastIdx = last[s[i]-'a'];

            curr += (i - lastIdx);

            last[s[i]-'a'] = i;

            ans += curr;

        }
        
    return ans;
    }
};