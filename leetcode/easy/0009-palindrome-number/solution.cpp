class Solution {
public:
    bool isPalindrome(int n) {
        if (n < 0) return false;

        long revNum = 0;
        long dup = n;

        while (n > 0) {
            int lastDigit = n % 10;
            revNum = (revNum * 10) + lastDigit;
            n /= 10;
        }

        return dup == revNum;
    }
};