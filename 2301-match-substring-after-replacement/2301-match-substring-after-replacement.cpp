class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char> > mp;

        for(auto &map : mappings) {
            mp[map[0]].insert(map[1]);
        }
        
        int m = sub.length();
        int n = s.size();
        for(int i=0; i<s.length(); i++) {
            int j=0;
            while(j<m) {
                if(s[i+j] == sub[j])
                    j++;
                else if (mp[sub[j]].count(s[i+j]))
                    j++;
                else break;
            }
        if(j == m)
            return true;
        }

    return false;
    }
};