class Solution {
public:
    int reverse(long long x) {
        long long result = 0;
        bool sign = (x < 0);
        x = abs(x);
        while (x > 0) {
            result = result * 10 + (x % 10);
            x /= 10;
        }
        if (result > pow(2, 31) - 1 || result < -pow(2, 31)) return 0;
        if (sign) result *= -1;
        return result;
    }
};


