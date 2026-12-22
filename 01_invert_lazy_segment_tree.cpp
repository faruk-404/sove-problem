// https://lightoj.com/problem/binary-simulation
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

const int N=1e6+5;
vector<ll> seg(N*4),a(N),lazy(N*4);

void push(int node,int l,int r){
    if(lazy[node]==0)return;
    if (l == r) (seg[node] ^= (lazy[node] & 1));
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
}
void update(int node,int l,int r,int ql,int qr){
    push(node,l,r);
    if(r<ql || l>qr)return;
    if(l>=ql && r<=qr){
        lazy[node]+=1;
        push(node,l,r);
        return;
    }
    int mid=l+(r-l)/2;
    update(node*2,l,mid,ql,qr);
    update(node*2+1,mid+1,r,ql,qr);
}

int query(int node,int l,int r,int idx){
    push(node,l,r);
    if(l==r)return seg[node];
    int mid=l+(r-l)/2;
    if(l<=idx && idx<=mid)return query(node*2,l,mid,idx);
    else if(mid<idx && r>=idx) return query(node*2+1,mid+1,r,idx);
    return -1;
}
void solve(){
    int n,m;
    cin >> n>>m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    build(1, 1, n);
    for (int i = 0; i < m;i++){
        int x;
        cin >> x;
        if (x == 1){
            int l, r;
            cin >> l >> r;
            update(1, 1, n, l, r);
        }else{
            int idx;
            cin >> idx;
            cout << query(1, 1, n, idx) << nl;
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--)solve();
    return 0;
}