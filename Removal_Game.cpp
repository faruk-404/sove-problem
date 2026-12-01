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

ll dp[5005][5005];
ll f(int l, int r, vector<int>& a) {
    if (l == r) return a[l];
    if (l > r) return 0LL;
    ll& val = dp[l][r];
    if (val != LLONG_MIN) return val;
    ll x = f(l + 1, r - 1, a) + a[l];
    ll y = f(l + 2, r, a) + a[l];
    ll z = f(l + 1, r - 1, a) + a[r];
    ll zz = f(l, r - 2, a) + a[r];
    return val = max(min(x, y), min(z, zz));
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    for (auto& i : dp)
        for (auto& j : i) j = LLONG_MIN;
    cout << f(0, n - 1, a) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
