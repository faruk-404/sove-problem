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

const ll mod = 1e9 + 7;
ll bigmod(ll a, ll b) {
    ll result = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

void solve() {
    int n;
    cin >> n;
    int sum = n * (n + 1) / 2;
    if (sum & 1) {
        cout << 0 << nl;
        return;
    }
    sum /= 2;
    vector<int> d(sum + 1, -1);
    d[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = sum - i; j >= 0; j--) {
            if (d[j] == -1) continue;
            if (d[j + i] == -1) d[j + i] = 0;
            d[j + i] = (d[j + i] + d[j]) % mod;
        }
    }
    cout << (d[sum] * bigmod(2, mod - 2)) % mod << nl;
    // dbg(d);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}  // #include <bits/stdc++.h>
// using namespace std;
// #ifdef LOCAL
// #include "debug.h"
// #else
// #define dbg(...)
// #define dbg_arr(...)
// #define dbg_range(...)
// #define dbg_grid(...)
// #define dbg_time(...)
// #endif

// #define nl '\n'
// #define nf cout << '\n'
// #define ll long long
// #define cy cout << "YES\n"
// #define cn cout << "NO\n"
// #define all(v) v.begin(), v.end()
// const int N = 3e5 + 5;

// const ll mod = 1e9 + 7;
// ll bigmod(ll a, ll b) {
//     ll result = 1;
//     a %= mod;
//     while (b > 0) {
//         if (b & 1) result = (result * a) % mod;
//         a = (a * a) % mod;
//         b >>= 1;
//     }
//     return result;
// }
// ll dp[62626][505];
// ll f(ll sum, int n) {
//     if (sum == 0) return 1;
//     if (n <= 0 || sum <= 0) return 0;
//     ll& val = dp[sum][n];
//     if (val != -1) return val;
//     ll l = f(sum - n, n - 1) % mod;
//     ll r = f(sum, n - 1) % mod;
//     return val = ((l + r) % mod);
// }
// void solve() {
//     ll n;
//     cin >> n;
//     ll sum = (1LL * n * (n + 1) / 2);
//     if (sum & 1) {
//         cout << 0 << nl;
//         return;
//     }
//     memset(dp, -1, sizeof(dp));
//     cout << (f(sum / 2, n) * bigmod(2, mod - 2)) % mod << nl;
//     dbg_time();
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t = 1;
//     // cin >> t;
//     while (t--) solve();
//     return 0;
// }

class Node{
    public:
    ll val;
    Node* next;
    Node* prev;
    Node(ll val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};