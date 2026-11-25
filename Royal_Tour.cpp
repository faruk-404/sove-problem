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
    ll n, m;
    cin >> n >> m;
    ll c, r;
    cin >> c >> r;
    ll mm = (2 * (min(n, m) - 1)) + max(n, m);
    ll mx = min({max(abs(c - 1), abs(r - 1)),
                 max(abs(c - 1), abs(r - m)),
                 max(abs(c - n), abs(r - 1)),
                 max(abs(c - n), abs(r - m))});
    // dbg(mm);
    // dbg(mx);
    cout << mm + mx - 1 << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}