class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        unordered_map<int, int> mp;
        int ans = -1;
        for(auto ele : edges){
            int u = ele[0];
            int v = ele[1];
            mp[u]++;
            mp[v]++;
            if(mp[u] >= mp[v])
                ans = u;
            else
                ans = v;
        }
    return ans;
    }
};