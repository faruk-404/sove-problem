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
    string s;
    cin >> s;

    int n = (s[0] - '0') * 10 + s[1] - '0';
    string ss = "AM";
    if (n >= 12) {
        ss = "PM";
        if (n != 12) n %= 12;
    }
    if (!n) n = 12;
    cout << n / 10 << n % 10;
    for (int i = 2; i < s.size(); i++) cout << s[i];
    cout << " " << ss << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}