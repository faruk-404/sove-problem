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
const int N = 1000 + 5;
int dp[100005][105];
void f(vector<int>& a, int i, int n, int sum) {
    if (n == i) {
        dp[sum][i] = true;
        return;
    }
    if (dp[sum][i]) return;
    f(a, i + 1, n, sum + a[i]);
    f(a, i + 1, n, sum);
}
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    memset(dp, false, sizeof(dp));
    f(a, 0, n, 0);
    set<int> st;
    for (int i = 1; i < 10005; i++) {
        for (int j = 0; j < 105; j++) {
            if (dp[i][j]) {
                st.insert(i);
                break;
            }
        }
    }
    cout << st.size() << nl;
    for (auto i : st) cout << i << ' ';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}