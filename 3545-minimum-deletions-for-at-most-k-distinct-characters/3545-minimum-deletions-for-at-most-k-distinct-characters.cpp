class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char, int> mp;

        for(auto &ele : s)
            mp[ele]++;

        int ans = 0;
        vector<int> freq;

        for(auto &[ele, fre] : mp) {
            freq.push_back(fre);
        }

        sort(freq.begin(), freq.end());

        int n = freq.size();

        for(int i = 0; i < n-k && i < n; i++)
            ans += freq[i];

    return ans;
    }
};