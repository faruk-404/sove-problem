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

const int N = 1e6 + 5;
vector<ll> seg(N * 4);
vector<ll> a(N);
void build(int node, int l, int r) {
    if (l == r) {
        seg[node] = a[l];
        return;
    }
    int mid = (l + r) / 2;
    build(node * 2, l, mid);
    build(node * 2 + 1, mid + 1, r);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}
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
void update(int node, int l, int r, int idx, int val) {
    if (l == r) {
        seg[node] = val;
        return;
    }
    int mid = (l + r) / 2;
    if (mid >= idx) update(node * 2, l, mid, idx, val);
    else update(node * 2 + 1, mid + 1, r, idx, val);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}
void update(int node, int l, int r, int idx, ll val) {
    if (idx < l || idx > r) return;
    if (l == r) {
        seg[node] = val;
        return;
    }
    int mid = l + (r - l) / 2;
    if (idx >= l && idx <= mid) update(node * 2, l, mid, idx, val);
    else update(node * 2 + 1, mid + 1, r, idx, val);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}
ll query(int node, int l, int r, int ql, int qr) {
    if (r < ql || qr < l) return 0;
    if (l <= ql && r >= qr) return seg[node];
    int mid = (l + r) / 2;
    ll x = 0;
    x += query(node * 2, l, mid, ql, qr);
    x += query(node * 2 + 1, mid + 1, r, ql, qr);
    return x;
}
ll query(int node, int l, int r, int ql, int qr) {
    if (r < ql || l > qr) return 0LL;
    if (l >= ql && qr >= r) return seg[node];
    int mid = l + (r - l) / 2;
    ll left = query(node * 2, l, mid, ql, qr);
    ll right = query(node * 2 + 1, mid + 1, r, ql, qr);
    return left + right;
}
const int N=1e6+5;
vector<ll> seg(N*4),a(N),lazy(N*4);

void push(int node,int l,int r){
    if(lazy[node]==0)return;
    seg[node]+=((r-l+1)*lazy[node]);
    if(l!=r){
        lazy[node*2]+=lazy[node];
        lazy[node*2+1]+=lazy[node];
    }
    lazy[node]=0;
}

void build(int node,int l,int r){
    if(l==r){
        seg[node]=a[l];
        return;
    }
    int mid=l+(r-l)/2;
    build(node*2,l,mid);
    build(node*2+1,mid+1,r);
    seg[node]=seg[node*2]+seg[node*2+1];
}
void update(int node,int l,int r,int ql,int qr,ll val){
    push(node,l,r);
    if(r<ql || l>qr)return;
    if(l>=ql && r<=qr){
        lazy[node]+=val;
        push(node,l,r);
        return;
    }
    int mid=l+(r-l)/2;
    update(node*2,l,mid,ql,qr,val);
    update(node*2+1,mid+1,r,ql,qr,val);
    seg[node]=seg[node*2]+seg[node*2+1];
}

ll query(int node,int l,int r,int ql,int qr){
    push(node,l,r);
    if(r<ql || l>qr)return 0LL;
    if(l>=ql && r<=qr)return seg[node];
    int mid=l+(r-l)/2;
    ll left=query(node*2,l,mid,ql,qr);
    ll right=query(node*2+1,mid+1,r,ql,qr);
    return left+right;
}
void solve() {
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}