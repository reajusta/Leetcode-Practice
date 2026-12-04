class Solution {
public:
    unsigned long long choose(int n, int k) {
        if (k < 0 || k > n) return 0;
        if (k == 0 || k == n) return 1;
        if (k > n / 2) k = n - k; // Symmetry optimization: C(n, k) == C(n, n-k)

        unsigned long long result = 1;
        for (int i = 1; i <= k; ++i) {
            result = result * (n - i + 1) / i;
        }
        return result;
    }

    int climbStairs(int n) {
        int count = 0; 
        for (int i = 0; i <= n/2; i++){
            count += choose((n-i), i);
        }
        return count;
    }

};
