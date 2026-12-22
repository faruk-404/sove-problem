#include <bits/stdc++.h>
using namespace std;
//======================////
#ifdef LOCAL            ////
#include "debug.h"      ////
#else                   ////
#define dbg(...)        ////
#define dbg_arr(...)    ////
#define dbg_range(...)  ////
#define dbg_grid(...)   ////
#define dbg_time(...)   ////
#endif                  ////
//======================////
#define nl '\n'
#define ll long long

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<vector<int>> dp(3, vector<int>(n + 1));
    for (int i = 0; i < n; i++) {
        if (s[i] == 'o') dp[0][i + 1]++;
        else if (s[i] == 'w') dp[1][i + 1]++;
        else if (s[i] == 'l') dp[2][i + 1]++;
    }
    for (int i = 1; i <= n; i++) {
        dp[0][i] += dp[0][i - 1];
        dp[1][i] += dp[1][i - 1];
        dp[2][i] += dp[2][i - 1];
    }
    int mx = 0;
    for (int i = 1; i <= n - 2; i++) {
        int kk = 1;
        if (!(dp[2][n] - dp[2][i + 1])) kk++;
        if (dp[1][n - 1] - dp[1][i]) {
            int l = i + 1, r = n - 1, ans = 0;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (dp[1][mid] - dp[1][i] > 0) {
                    ans = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            int cost = (dp[2][n] - dp[2][ans]) ? 0 : 1;
            kk = min(kk, cost);
        }
        if (k >= kk) {
            int o = min(dp[0][i] + (k - kk), i);
            if (o > 0) mx = max(mx, o + 2);
        }
    }
    cout << mx << nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}