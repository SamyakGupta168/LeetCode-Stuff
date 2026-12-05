class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1;
        bool neg = (n < 0);
        long long temp = abs((long long)n);
        while(temp > 0) {
            if(temp&1) ans *= x;
            (temp >>= 1);
            x *= x;
        }
        return !neg ? ans : 1 / ans;
    }
};