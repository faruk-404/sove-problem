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
vector<pair<int, int>> seg(N * 4);
vector<int> a(N);

void build(int node, int l, int r) {
    if (l == r) {
        seg[node] = make_pair(a[l], 1);
        return;
    }
    int mid = l + (r - l) / 2;
    build(node * 2, l, mid);
    build(node * 2 + 1, mid + 1, r);
    pair<int, int> x = seg[node * 2], y = seg[node * 2 + 1];
    if (x.first == y.first) {
        seg[node].first = x.first;
        seg[node].second = (x.second + y.second);
    } else {
        if (x.first < y.first) seg[node] = x;
        else seg[node] = y;
    }
}
void update(int node, int l, int r, int idx, ll val) {
    if (idx < l || idx > r) return;
    if (l == r) {
        seg[node] = make_pair(val, 1);
        return;
    }
    int mid = l + (r - l) / 2;
    if (idx >= l && idx <= mid) update(node * 2, l, mid, idx, val);
    else update(node * 2 + 1, mid + 1, r, idx, val);
    pair<int, int> x = seg[node * 2], y = seg[node * 2 + 1];
    if (x.first == y.first) {
        seg[node].first = x.first;
        seg[node].second = x.second + y.second;
    } else {
        if (x.first < y.first) seg[node] = x;
        else seg[node] = y;
    }
}
pair<int, int> query(int node, int l, int r, int ql, int qr) {
    if (r < ql || l > qr) return {INT_MAX, 100};
    if (l >= ql && r <= qr) return seg[node];
    int mid = l + (r - l) / 2;
    pair<int, int> x = query(node * 2, l, mid, ql, qr);
    pair<int, int> y = query(node * 2 + 1, mid + 1, r, ql, qr);
    if (x.first == y.first) {
        return make_pair(x.first, x.second + y.second);
    } else {
        if (x.first < y.first) return x;
        else return y;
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
        int x, idx, val;
        cin >> x >> idx >> val;
        if (x == 1) update(1, 1, n, idx + 1, val);
        else {
            pair<int, int> p = query(1, 1, n, idx + 1, val);
            cout << p.first << " " << p.second << nl;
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