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
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> a(n * m);
    for (int i = -1, j = 0; j < (n * m); j++) {
        if (j % m == 0) i++;
        cin >> a[j].first;
        a[j].second = i;
    }
    sort(all(a));

    vector<int> cnt(n, 0);
    auto ok = [&]() {
        for (int i = 0; i < n; i++) {
            if (cnt[i] <= 0) return false;
        }
        return true;
    };
    ll mx = INT_MAX;
    for (int i = 0, j = 0; i < n * m; i++) {
        cnt[a[i].second]++;
        while (cnt[a[j].second] > 1) {
            cnt[a[j++].second]--;
        }
        if (ok()) mx = min(mx, (ll)(a[i].first) - a[j].first);
        }
    cout << mx << nl;
    // dbg_grid(a);
    // dbg(mx);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}