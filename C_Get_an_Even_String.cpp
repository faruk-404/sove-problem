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

int dp[N];
int f(int i, int j, string& s ,bool o) {
    if (i >= s.size() || j >= s.size()) return (o|| i==s.size()-1);
    int& r = dp[i][j];
    if (r != -1) return r;
    int x = INT_MAX;
    if (s[i] == s[j]) {
        x = min(x, f(j + 1, j + 2, s, s[i] != s[j]));
    } else {
        if (j > i + 1) x = min(x, f(i + 1, j, s, s[i] != s[j]) + 1);
        x = min(x, f(i, j + 1, s, s[i] != s[j]) + 1);
        x = min(x, f(i + 1, j + 1, s, s[i] != s[j]) + 1);
    }
    return r=x;
}

void solve() {

    string s;
    cin >> s;
    int n = s.size();
    memset(dp, -1, sizeof(dp));
    cout << f(0, 1, s,true) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}