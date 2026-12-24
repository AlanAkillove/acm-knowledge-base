// https://www.luogu.com.cn/problem/P1424
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x, n;
    cin >> x >> n;
    long long cnt = 0;
    for (long long i = 0; i < n; i++) {
        int day = (int)((x + i - 1) % 7 + 1);
        if (day <= 5) cnt++;
    }
    cout << cnt * 250 << '\n';
    return 0;
}
