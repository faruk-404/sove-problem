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
    vector<ll> a(n);
    vector<ll> pre(n + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        pre[i + 1] = pre[i] + a[i];
    }
    ll sum = pre[n];
    ll ans = 0;
    map<ll, ll> mp;
    for (int j = 2; j < n; j++) {
        mp[pre[j - 1]]++;
        ll y = pre[j];
        ll d = sum - y + 1;
        if (d == 0) {
            if (y == 0)
                ans += j - 1;
        } else if (y % d == 0) {
            ll x = y / d;
            ans += mp[x];
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}