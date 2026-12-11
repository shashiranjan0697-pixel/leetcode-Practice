class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();

        if(m > n) return false;

        vector<int> pref(m + 1, n + 1);
        vector<int> suff(m + 1, -1);

        // Earliest position after matching each prefix
        pref[0] = 0;
        int j = 0;

        for(int i = 0; i < m; i++) {
            while(j < n && s[i] != t[j])
                j++;

            if(j == n) break;

            pref[i + 1] = ++j;
        }

        // Already a subsequence without replacement
        if(pref[m] <= n) return true;

        // Latest starting position for each suffix
        suff[m] = n;
        j = n - 1;

        for(int i = m - 1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j])
                j--;

            if(j < 0) break;

            suff[i] = j--;
        }

        // Try replacing each character of s
        for(int i = 0; i < m; i++) {
            if(pref[i] < suff[i + 1])
                return true;
        }

        return false;
    }
};