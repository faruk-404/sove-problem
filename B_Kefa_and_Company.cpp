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
    ll n, d;
    cin >> n >> d;
    map<ll, ll> mp;
    mp[-1000000008] = 0;
    mp[0] = 0;
    for (int i = 0; i < n; i++) {
        ll x, y;
        cin >> x >> y;
        mp[x] += y;
    }
    ll sum = 0;
    for (auto& [i, j] : mp) {
        mp[i] = (sum += j);
    }
    // dbg_grid(mp);
    ll mx = 0;
    for (auto [i, j] : mp) {
        auto it = --mp.upper_bound(i - d);
        mx = max(mx, (j - it->second));
    }
    cout << mx << nl;
    // dbg(d);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}