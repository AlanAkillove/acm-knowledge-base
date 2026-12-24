// https://www.luogu.com.cn/problem/P1029
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x0, y0;
    cin >> x0 >> y0;
    long long cnt = 0;
    if (y0 % x0 == 0) {
        long long k = y0 / x0;
        for (long long i = 1; i <= k / i; i++) {
            if (k % i == 0) {
                long long j = k / i;
                if (std::gcd(i, j) == 1) cnt += (i == j ? 1 : 2);
            }
        }
    }
    cout << cnt << '\n';
    return 0;
}
