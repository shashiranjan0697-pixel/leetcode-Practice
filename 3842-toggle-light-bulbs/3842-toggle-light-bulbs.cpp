class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st;
        vector<int> ans;

        for(auto &ele : bulbs) {
            if(st.count(ele))
                st.erase(ele);

            else
                st.insert(ele);
        }

        for(auto &ele : st)
            ans.push_back(ele);

        sort(ans.begin(), ans.end());

    return ans;
    }
};