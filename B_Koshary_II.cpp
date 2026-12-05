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
#define nf cout<<'\n'
#define ll long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
const int N=3e5+5;


void solve(){
    int x, k;
    cin >> x >> k;
    int cnt = (k + 1) / 2;
    int cnt1 = k - cnt;
    ll mx = (cnt * 3) + (cnt1 * 2);
    ll mm = cnt + cnt1 * 2;
    // dbg(cnt1,cnt,mx, mm);
    if (mx >= x && x >= mm) cy;
    else cn;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    cin>>t;
    while(t--)solve();
    return 0;
}