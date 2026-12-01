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
    int x = 0, y = 0;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        if (val == 25) x++;
        if (val == 50) {
            y++;
            if (!x) {
                cn;
                return;
            }
            x--;
        } else if (val == 100) {
            if (y && x) {
                y--;
                x--;

            } else if (x >= 3) {
                x -= 3;
            } else {
                cn;
                return;
            }
        }
    }
    cy;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}