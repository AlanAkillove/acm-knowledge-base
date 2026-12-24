// https://www.luogu.com.cn/problem/P4549
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        ans = std::gcd(ans, std::abs(x));
    }
    cout << ans << '\n';
    return 0;
}
