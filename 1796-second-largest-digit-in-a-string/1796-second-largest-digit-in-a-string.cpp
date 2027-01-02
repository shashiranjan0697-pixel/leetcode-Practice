class Solution {
public:
    int secondHighest(string s) {
        int mx=-1, smx=-1;

        for(auto &ele : s){
            if(ele >= 'a')
                continue;
            int digi = ele - '0';
            if(digi > mx){
                smx = mx;
                mx = digi;
            }
            else if (digi > smx && digi < mx)
                smx = digi;
        }
       
    return smx;
    }
};