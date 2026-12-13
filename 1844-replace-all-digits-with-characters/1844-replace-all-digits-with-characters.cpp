class Solution {
public:
    string replaceDigits(string s) {
        
        int n = s.size();

        for(int i=1; i<n; i+=2) {
            int num = s[i] - '0';
            char res = s[i-1] + num;
            s[i] = res;
        }
    return s;
    }
};