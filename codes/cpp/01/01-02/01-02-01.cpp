// https://www.luogu.com.cn/problem/B3736
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x, y, z;
    cin >> x >> y >> z;
    cout << std::gcd(std::gcd(x, y), z) << '\n';
    return 0;
}
