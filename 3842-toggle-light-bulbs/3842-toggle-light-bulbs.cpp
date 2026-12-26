class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        vector<int> ans;

        for(auto &ele : bulbs) {
            if(st.count(ele))
                st.erase(ele);

            else
                st.insert(ele);
        }

        for(auto &ele : st)
            ans.push_back(ele);

        
    return ans;
    }
};