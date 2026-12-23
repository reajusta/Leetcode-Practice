class Solution {
public:
    double myPow(double x, int n) {
        long long e = n;
        bool neg = e < 0;
        if (neg) e = -e;

        double out = 1;
        while (e > 0) {
            if (e & 1) out *= x;
            x *= x;
            e >>= 1;
        }
        return neg ? 1 / out : out;
    }
};
