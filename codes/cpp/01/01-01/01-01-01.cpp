// https://codeforces.com/problemset/problem/1328/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        cout << (b - a % b) % b << '\n';
    }
    return 0;
}
