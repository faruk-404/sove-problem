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
int d[505][505];

class Solution {
   public:
    int f(int i, int j, string& s, string& t) {
        if (i == 0 || j == 0) return max(i, j);
        if (d[i][j] != -1) return d[i][j];
        int mx = 1000;
        if (s[i] == t[j]) mx = min(mx, f(i - 1, j - 1, s, t));
        mx = min(mx, f(i - 1, j, s, t) + 1);
        mx = min(mx, f(i, j - 1, s, t)+1);
        mx = min(mx, f(i - 1, j - 1, s, t) + 1);
        return d[i][j] = mx;
    }
    int minDistance(string s, string t) {
        s = ' ' + s;
        t = ' ' + t;
        memset(d, -1, sizeof(d));
        return f(s.size(), t.size(), s, t);
    }
};
void solve() {
    string s, t;
    cin >> s >> t;
    Solution S;
    cout << S.minDistance(s, t) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}