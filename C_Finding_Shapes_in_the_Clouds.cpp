#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#include "debug.h"
#else
#define dbg(...)
#define dbg_arr(...)
#define dbg_range(...)
#define dbg_grid(...)
#define dbg_time(...)
#endif

#define nl '\n'
#define nf cout << '\n'
#define ll long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
const int N = 3e5 + 5;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    if (n & 1) {
        cn;
        return;
    }
    if (n == 2 && s[0] != s[1]) {
        cn;
        return;
    }
    for (int i = 1; i < n; i++) {
        if (s[i - 1] == s[i]) {
            cy;
            return;
        }
    }
    cn;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}