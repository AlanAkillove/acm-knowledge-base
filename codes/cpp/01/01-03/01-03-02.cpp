// https://codeforces.com/problemset/problem/1055/C
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll overlap(ll l1, ll r1, ll l2, ll r2) {
    return max(0LL, min(r1, r2) - max(l1, l2) + 1);
}

int main() {
    ll la, ra, ta, lb, rb, tb;
    cin >> la >> ra >> ta;
    cin >> lb >> rb >> tb;
    ll g = std::gcd(ta, tb);
    ll delta = lb - la;
    ll rem = delta % g;
    if (rem < 0) rem += g;
    ll shift1 = delta - rem;
    ll shift2 = shift1 + g;
    cout << max(overlap(la + shift1, ra + shift1, lb, rb),
                overlap(la + shift2, ra + shift2, lb, rb)) << '\n';
    return 0;
}
