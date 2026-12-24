// https://www.luogu.com.cn/problem/P5253
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n;
    cin >> n;
    ll total = 1;  // n^2 的因数个数
    for (ll i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            int cnt = 0;
            while (n % i == 0) {
                n /= i;
                cnt++;
            }
            total *= (2 * cnt + 1);
        }
    }
    if (n > 1) total *= 3;
    cout << (total + 1) / 2 << '\n';
    return 0;
}
