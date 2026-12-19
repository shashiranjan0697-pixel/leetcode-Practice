class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(auto &ele : words){
            ans += ele;
            if(ans == s)
                return true;
        }
    return false;
    }
};