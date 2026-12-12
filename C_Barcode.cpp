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
int x, y;
const ll INF = 1e17;
ll d[1005][1005][2];
ll f(int i, vector<int>& w, vector<int>& b, int c, int cc) {
    if (i < 0) {
        if (c >= x || cc >= x) return 0;
        return INF;
    }

    if (c && d[i][c][0] != -1) return d[i][c][0];
    if (cc && d[i][cc][1] != -1) return d[i][cc][1];
    ll mm = INF;

    if (c) {
        if (c < y)
            mm = min(mm, f(i - 1, w, b, c + 1, 0) + w[i]);

        if (c >= x)
            mm = min(mm, f(i - 1, w, b, 0, 1) + b[i]);
    } else if (cc) {
        if (cc < y)
            mm = min(mm, f(i - 1, w, b, 0, cc + 1) + b[i]);

        if (cc >= x)
            mm = min(mm, f(i - 1, w, b, 1, 0) + w[i]);
    }
    if (c) return d[i][c][0] = mm;
    if (cc) return d[i][cc][1] = mm;
}

void solve() {
    int n, m;
    cin >> n >> m >> x >> y;
    vector<string> s(n);
    for (auto& i : s) cin >> i;
    vector<int> w(m), b(m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (s[j][i] == '#') {
                w[i]++;
                b[i]--;
            }
        }
    }
    memset(d, -1, sizeof(d));
    cout << min(f(m - 2, w, b, 1, 0) + w[m - 1],
                f(m - 2, w, b, 0, 1) + b[m - 1])
         << nl;
    // dbg(w);
    // dbg(b);
    // for (int i = 0; i < 10; i++){
    //     for (int j = 0; j < 10;j++){
    //         for (int k = 0; k < 2;k++){
    //             cout << i << ' ' << j << ' ' << k<<" " << d[i][j][k] << nl;
    //         }
    //     }
    // }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}