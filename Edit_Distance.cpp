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
ll f(string& s, string& t, int i, int j) {
    if (i < 0) return j + 1;
    if (j < 0) return i + 1;
    ll& r = dp[i][j];
    if (r != -1) return r;
    if (s[i] == t[j]) return f(s, t, i - 1, j - 1);

    ll ins = f(s, t, i, j - 1) + 1;
    ll del = f(s, t, i - 1, j) + 1;
    ll rep = f(s, t, i - 1, j - 1) + 1;

    return r = min({ins, del, rep});
}

void solve() {
    string s, t;
    cin >> s >> t;
    memset(dp, -1, sizeof(dp));
    cout << f(s, t, s.size() - 1, t.size() - 1) << nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}