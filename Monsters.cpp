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
    cin >> n;
    vector<pair<ll, ll>> a(n);
    for (auto& [i, j] : a) cin >> i >> j;
    map<int, int> mp;
    int cnt = 1;
    vector<int> cntt(n);
    for (int i = 0; i < n; i++) {
        if (a[i].first <= cnt) cnt++;
        cntt[i] = cnt - 1;
    }
    if (a[n - 1].first > cnt) {
        cout << -1 << nl;
        return;
    }

    dbg_grid(cntt);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}