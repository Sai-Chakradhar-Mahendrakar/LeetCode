class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lab = lcm((long long)a, (long long)b);
        long long lac = lcm((long long)a, (long long)c);
        long long lbc = lcm((long long)b, (long long)c);
        long long labc = lcm(lab, (long long)c);

        auto countUgly = [&](long long x) -> long long{
            return x/a + x/b + x/c - x/lab - x/lac - x/lbc + x/labc;
        };

        long long l=1, h=2*10e9L;
        while (l<h) {
            long long mid = (l+h)/2;
            if (countUgly(mid) >= n) {
                h = mid;
            } else {
                l = mid+1;
            }
        }

        return (int)l;
    }
};