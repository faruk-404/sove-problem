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
    int n, p, l, r;
    cin >> n >> p >> l >> r;
    int a = INT_MAX;
    if (l == 1 && r == n) a = 0;
    if (l == 1) a = min(a, abs(p - r) + 1);
    if (r == n) a = min(a, abs(p - l) + 1);
    a = min(a, (abs(p - l) + r - l + 2));
    a = min(a, (abs(r - p) + r - l + 2));
    cout << a << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}