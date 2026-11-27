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
    string s;
    cin >> n >> s;
    int k;
    cin >> k;
    vector<int> a(26);
    for (int i = 0; i < k; i++) {
        int x;
        char y;
        cin >> x >> y;
        a[y - 'a'] += x;
    }
    vector<int> cnt(26);
    auto ok = [&]() {
        for (int i = 0; i < 26; i++) {
            if (cnt[i] < a[i]) return false;
        }
        return true;
    };
    int mx = INT_MAX;
    for (int i = 0, j = 0; i < n; i++) {
        cnt[s[i] - 'a']++;
        while (a[s[j] - 'a'] < cnt[s[j] - 'a']) {
            cnt[s[j++] - 'a']--;
        }
        if (ok()) mx = min(mx, i - j + 1);
    }
    cout << ((mx == INT_MAX) ? "Andy rapopo" : to_string(mx)) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}