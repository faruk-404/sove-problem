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
    int n, t;
    cin >> n >> t;
    string s;
    cin >> s;

    vector<int> cnt(n);
    cnt[0] = (s[0] == '1' ? 0 : 1);
    for (int i = 1; i < n; i++) {
        cnt[i] = cnt[i - 1];
        if (s[i - 1] != s[i]) cnt[i]++;
    }

    vector<int> pre(n);
    vector<bool> left(n);
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            left[i] = true;
            continue;
        }
        char k = s[i];
        int j = s[i] - '0';
        pre[i] = 1;
        while (j > 1 && k == s[i + 1] && i < n - 1) {
            j--;
            i++;
        }
        if (j == 1) {
            left[i] = true;
            pre[i] = -1;
        }
    }

    vector<bool> right(n);
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == '1') {
            right[i] = true;
            continue;
        }
        char k = s[i];
        int j = s[i] - '0';
        while (j > 1 && k == s[i - 1] && i > 0) {
            j--;
            i--;
        }
        if (j == 1) right[i] = 1;
    }

    for (int i = 1; i < n; i++) {
        pre[i] += pre[i - 1];
    }

    while (t--) {
        int l, r;
        cin >> l >> r;
        if (r - l == 0) {
            if (s[l - 1] == '1') cy;
            else cn;
            continue;
        }
        if ((cnt[r - 1] - cnt[l - 1]) == 0) {
            if ((r - l + 1) % (s[l - 1] - '0') == 0) cy;
            else cn;
            continue;
        } else if (right[l - 1] && left[r - 1] && pre[r - 1] - (l == 1 ? 0 : pre[l - 2]) == 0) cy;
        else cn;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}