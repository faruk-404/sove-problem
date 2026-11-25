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
    vector<string> ch(n, string(m, '.'));
    int r = 0, c = 0, cnt = 0;
    while (r < n && c < m) {
        int R = n - r, C = m - c;
        if (R == 1 && C == 1) {
            ch[r][c] = 'R';
            cnt++;
            r++;
            c++;
        } else if (C >= R) {
            ch[r][c] = ch[r][c + 1] = 'R';
            cnt += 2;
            r++;
            c += 2;
        } else {
            ch[r][c] = ch[r + 1][c] = 'R';
            cnt += 2;
            r += 2;
            c++;
        }
    }
    cout << cnt << nl;
    for (auto& s : ch) cout << s << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}