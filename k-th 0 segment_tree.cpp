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
vector<ll> seg(N * 4);
vector<ll> a(N);

void build(int node, int l, int r) {
    if (l == r) {
        if (a[l] == 0) seg[node] = 1;
        return;
    }
    int mid = l + (r - l) / 2;
    build(node * 2, l, mid);
    build(node * 2 + 1, mid + 1, r);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}
void update(int node, int l, int r, int idx, ll val) {
    if (idx < l || idx > r) return;
    if (l == r) {
        if(val==0)seg[node] = 1;
        return;
    }
    int mid = l + (r - l) / 2;
    if (idx >= l && idx <= mid) update(node * 2, l, mid, idx, val);
    else update(node * 2 + 1, mid + 1, r, idx, val);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}
int query(int node, int l, int r, int k) {
   if(l==r){
       return l;
   }
   int mid = l + (r - l) / 2;
   if (k > seg[node * 2]) {
       return query(node * 2 + 1, mid + 1,r, k - seg[node * 2]);
   }else{
       return query(node * 2, l, mid, k);
   }
}

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    build(1, 1, n);
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        if (x == 1) {
            int idx, val;
            cin >> idx >> val;
            update(1, 1, n, idx, val);
        } else{
            int k;
            cin >> k;
            cout << query(1, 1, n, k) << nl;
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}