// https://codeforces.com/problemset/problem/1472/B
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int sum = 0, cnt1 = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            sum += x;
            if (x == 1) cnt1++;
        }
        if (sum % 2 != 0 || ((sum / 2) % 2 != 0 && cnt1 == 0))
            cout << "NO\n";
        else
            cout << "YES\n";
    }
    return 0;
}
