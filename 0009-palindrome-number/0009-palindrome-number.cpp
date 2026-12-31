class Solution {
public:
    bool isPalindrome(int x) {
         // Negative numbers and multiples of 10 (except 0) are not palindromes
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reverted = 0;
        while (x > reverted) {
            reverted = reverted * 10 + x % 10;
            x /= 10;
        }

        // For even digits: x == reverted
        // For odd digits: x == reverted / 10 (ignores the middle digit)
        return x == reverted || x == reverted / 10;
    }
};