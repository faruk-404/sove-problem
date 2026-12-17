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

#include <cassert>
template <int MOD>
struct Mint {
    static_assert(MOD > 1, "MOD must be > 1");
    int v;

    Mint(ll x = 0) {
        x %= MOD;
        if (x < 0) x += MOD;
        v = (int)x;
    }

    explicit operator int() const { return v; }
    int value() const { return v; }

    Mint pow(ll p) const {
        if (p < 0) return inv().pow(-p);
        Mint res = 1, b = *this;
        for (; p > 0; p >>= 1, b *= b)
            if (p & 1) res *= b;
        return res;
    }

    // Extended Euclid: gcd(v, MOD) == 1 hole kaj kore
    Mint inv() const {
        ll a = v, b = MOD, x = 1, y = 0;
        while (b) {
            ll q = a / b;
            a -= q * b;
            swap(a, b);
            x -= q * y;
            swap(x, y);
        }
        assert(a == 1 && "inverse does not exist");
        return Mint(x);
    }

    Mint operator-() const { return Mint(-(ll)v); }
    Mint operator+() const { return *this; }

    Mint& operator+=(const Mint& o) {
        v += o.v;
        if (v >= MOD) v -= MOD;
        return *this;
    }
    Mint& operator-=(const Mint& o) {
        v -= o.v;
        if (v < 0) v += MOD;
        return *this;
    }
    Mint& operator*=(const Mint& o) {
        v = (int)((ll)v * o.v % MOD);
        return *this;
    }
    Mint& operator/=(const Mint& o) { return *this *= o.inv(); }

    Mint& operator++() { return *this += 1; }
    Mint& operator--() { return *this -= 1; }
    Mint operator++(int) {
        Mint t = *this;
        ++*this;
        return t;
    }
    Mint operator--(int) {
        Mint t = *this;
        --*this;
        return t;
    }

    friend Mint operator+(Mint a, const Mint& b) { return a += b; }
    friend Mint operator-(Mint a, const Mint& b) { return a -= b; }
    friend Mint operator*(Mint a, const Mint& b) { return a *= b; }
    friend Mint operator/(Mint a, const Mint& b) { return a /= b; }

    friend bool operator==(const Mint& a, const Mint& b) { return a.v == b.v; }
    friend bool operator!=(const Mint& a, const Mint& b) { return a.v != b.v; }

    friend ostream& operator<<(ostream& os, const Mint& m) { return os << m.v; }
    friend istream& operator>>(istream& is, Mint& m) {
        ll x;
        is >> x;
        m = Mint(x);
        return is;
    }
};

constexpr int MOD = 1'000'000'007;  // ba 998244353
using mint = Mint<MOD>;

// Factorial / nCr (MOD prime hote hobe, n < MOD)
struct Comb {
    vector<mint> f, inf;
    Comb(int n = 0) { init(n); }
    void init(int n) {
        f.assign(n + 1, 1);
        inf.assign(n + 1, 1);
        for (int i = 1; i <= n; i++) f[i] = f[i - 1] * i;
        inf[n] = f[n].inv();
        for (int i = n; i > 0; i--) inf[i - 1] = inf[i] * i;
    }
    mint C(int n, int r) const {
        if (r < 0 || r > n || n < 0) return 0;
        return f[n] * inf[r] * inf[n - r];
    }
    mint P(int n, int r) const {
        if (r < 0 || r > n || n < 0) return 0;
        return f[n] * inf[n - r];
    }
};
void solve(){
    mint x;
    cin >> x;
    cout << x << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--)solve();
    return 0;
}