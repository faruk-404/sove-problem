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
const int N = 1e6 + 5;
bool is[N];
vector<int> prime, cnt;

void prec() {
    is[0] = is[1] = true;
    for (ll i = 2; i * i < N; i++) {
        if (is[i]) continue;
        for (ll j = i * i; j < N; j += i) is[j] = true;
    }
    prime.push_back(2);
    for (int i = 3; i < N; i += 2)
        if (!is[i]) prime.push_back(i);
}

void cal(int pp) {
    int p = pp;

    // Check digit zero
    int temp = p;
    while (temp) {
        if (temp % 10 == 0) return;
        temp /= 10;
    }

    int x = 1;
    while (x * 10 <= p) x *= 10;

    bool ok = true;

    while (x > 1) {
        p %= x;
        x /= 10;

        if (is[p]) {
            ok = false;
            break;
        }
    }

    if (ok) cnt.push_back(pp);
}

void solve() {
    int n;
    cin >> n;
    cout << upper_bound(all(cnt), n) - cnt.begin() << nl;
    // dbg_time();
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(is, false, sizeof(is));
    prec();
    for (int i = 0; i < prime.size(); i++) {
        cal(prime[i]);
    }
    sort(all(cnt));
    cout << cnt.size() << nl;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}