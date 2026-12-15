class Solution {
public:
    bool isPalindrome(int x) {
        int original = x;
        long long  rev =0;

        if(x < 0){
            return 0;

        }

        while(x>0){
            long long digit = x %10;
            rev=rev * 10 + digit;
            x=x/10;
        }
        return original == rev;
    }
};