class Solution {
public:
    bool isPalindrome(int x) {
        long long y=0;
        long long temp=x;

        while(temp>0){
            y=y*10+(temp%10);
            temp/=10;
        }
        if(x==y){
            return true;
        }
        return false;
    }
};