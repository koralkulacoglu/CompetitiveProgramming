class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        auto L = [](long long p, long long q) -> long long {
            long long r = p / gcd(p, q) * (__int128)q > (long long)2e9 ? (long long)2e9 + 1 : p / gcd(p, q) * q;
            return r;
        };
        long long ab = L(a, b), ac = L(a, c), bc = L(b, c), abc = L(ab, c);
        auto number = [&](long long x) {
            long long na = x / a;
            long long nb = x / b;
            long long nc = x / c;
            long long nab = x / ab, nac = x / ac, nbc = x / bc, nabc = x / abc;
            return na + nb + nc - nab - nac - nbc + nabc;
        };
        long long l=min(a, min(b, c)), r=2e9, m;
        while (l <= r) {
            long long nu = number(m = (l + r) / 2);
            if (nu >= n) r = m - 1;
            else l = m + 1;
        }
        return l;
    }
};
