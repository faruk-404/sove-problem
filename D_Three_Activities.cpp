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
#define all(v) v.rbegin(), v.rend()
const int N = 3e5 + 5;

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n), b(n), c(n);

    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;
    for (auto& i : c) cin >> i;

    vector<pair<ll, int>> x, y,z;

    for (int i = 0; i < n; i++) {
        x.push_back({a[i], i});
        y.push_back({b[i], i});
        z.push_back({c[i], i});
    }

    sort(x.rbegin(), x.rend());
    sort(y.rbegin(), y.rend());
    sort(z.rbegin(), z.rend());
    // dbg_grid(x);
    // dbg_grid(y);
    // dbg_grid(z);

    ll ans = LLONG_MIN;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3;k++)
                if (x[i].second != y[j].second && x[i].second!=z[k].second && y[j].second!=z[k].second) {
                    ans = max(ans, x[i].first + y[j].first+z[k].first);
                }
        }
    }

    cout << ans << nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}