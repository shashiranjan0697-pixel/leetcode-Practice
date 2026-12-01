class Solution {
public:
    bool isPalindrome(int x) {
    if(x<0) return false;
        long long z=0;
        long long temp=x;
        while(x!=0){
           int  y=x%10;
            z=z*10+y;
            x/=10;
        }
    if(z==temp) return true;
    else return false;
    }
};