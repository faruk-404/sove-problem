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
int n;
vector<double> a(N);
double d[3004][3004];
double f(int i, int p, int q) {
    if (i < 0) return 1.0;
    double& it = d[i][p];
    if (it != -1) return it;
    double x = f(i - 1, p + 1, q) * a[i];
    if (n / 2 > q) x += f(i - 1, p, q + 1) * (1.0 - a[i]);
    return it = x;
}
void solve() {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++) d[i][j] = -1;
    cout << fixed << setprecision(10) << f(n - 1, 0, 0) << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}