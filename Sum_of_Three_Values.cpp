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
    int n, s;
    cin >> n >> s;
    vector<pair<int, int>> a(n);
    int k = 1;
    for (auto& [i, j] : a) {
        cin >> i;
        j = k++;
    }
    sort(all(a));
    for (int k = 0; k < n; k++) {
        for (int i = k + 1, j = n - 1; i < n && i < j; i++) {
            int x = s - a[i].first - a[k].first;
            while (x < a[j].first) j--;
            if ((a[i].first + a[j].first + a[k].first) == s && i < j) {
                cout << a[k].second << " " << a[i].second << " " << a[j].second << nl;
                return;
            }
        }
    }
    cout << "IMPOSSIBLE\n"
         << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}