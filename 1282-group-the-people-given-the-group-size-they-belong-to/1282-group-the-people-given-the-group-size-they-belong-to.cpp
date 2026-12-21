class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        unordered_map<int, vector<int> > mp;
        vector<vector<int>> ans;
        int n = groupSizes.size();
        for(int i=0; i<n; i++){
            mp[groupSizes[i]].push_back(i);
        }

        for(auto &[key, val] : mp){
            if(key == val.size())
                ans.push_back(val);
            else if (key < val.size()) {
                vector<int> temp;
                for(int i =0; i<val.size(); i++) {
                    temp.push_back(val[i]);
                    if(temp.size() == key){
                        ans.push_back(temp);
                        temp.clear();
                    }
                }
            }
            else
                continue;
        }
    return ans;
    }
};