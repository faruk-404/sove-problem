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
const int N = 1e6 + 5;
const ll INF = 1e18;
int n, m;
ll dp[30][N];
vector<vector<ll>> a(21, vector<ll>(21));
ll f(int i, int mask) {
    if (i < 0) return 0LL;
    ll &r = dp[i][mask];
    if (r != -1) return r;
    ll x = INF;
    for (int j = 0; j < m; j++) {
        if (mask & (1LL << j)) {
            x = min(x, f(i - 1, mask ^ (1LL << j)) + a[i][j]);
        }
    }
    return r = x;
}

void solve() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    memset(dp, -1, sizeof(dp));
    cout << f(n - 1, (1 << m) - 1) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}