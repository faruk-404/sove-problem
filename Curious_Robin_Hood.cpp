
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'

const int N = 1e5 + 5;

vector<ll> seg(N * 4), a(N);

void build(int node, int l, int r) {
    if (l == r) {
        seg[node] = a[l];
        return;
    }

    int mid = l + (r - l) / 2;

    build(node * 2, l, mid);
    build(node * 2 + 1, mid + 1, r);

    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

void update(int node, int l, int r, int idx, ll val) {
    if (l == r) {
        seg[node] += val;
        return;
    }

    int mid = l + (r - l) / 2;

    if (idx <= mid)
        update(node * 2, l, mid, idx, val);
    else
        update(node * 2 + 1, mid + 1, r, idx, val);

    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

ll query(int node, int l, int r, int ql, int qr) {
    if (r < ql || l > qr) return 0;

    if (l >= ql && r <= qr)
        return seg[node];

    int mid = l + (r - l) / 2;

    ll left = query(node * 2, l, mid, ql, qr);
    ll right = query(node * 2 + 1, mid + 1, r, ql, qr);

    return left + right;
}

// Get value and reset the position to zero
ll qu(int node, int l, int r, int idx) {
    if (l == r) {
        ll ans = seg[node];
        seg[node] = 0;
        return ans;
    }

    int mid = l + (r - l) / 2;
    ll ans;

    if (idx <= mid)
        ans = qu(node * 2, l, mid, idx);
    else
        ans = qu(node * 2 + 1, mid + 1, r, idx);

    seg[node] = seg[node * 2] + seg[node * 2 + 1];

    return ans;
}

void solve() {
    int n, q;
    cin >> n >> q;

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    build(1, 1, n);

    while (q--) {
        int x;
        cin >> x;

        if (x == 1) {
            int idx;
            cin >> idx;

            cout << qu(1, 1, n, idx + 1) << nl;
        } else if (x == 2) {
            int idx, val;
            cin >> idx >> val;

            update(1, 1, n, idx + 1, val);
        } else {
            int l, r;
            cin >> l >> r;

            cout << query(1, 1, n, l + 1, r + 1) << nl;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ":" << nl;
        solve();
    }

    return 0;
}
