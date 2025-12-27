// Author: Mubasshir Chowdhury
#include "bits/stdc++.h"

#ifndef debug 
#define debug(...)
#endif

using namespace std;
#define int long long
#define ll long long
#define pii pair<int, int>
#define vi vector<int>
#define vp vector<pii>
#define vvi vector<vi>
#define a3 array<int, 3>
#define a4 array<int, 4>
#define sz(v) (int)(v).size()
#define all(v) begin(v), end(v)
#define rep(i, a, b) for (int i = a; i < (b); ++i)
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
#define uid(l, r) uniform_int_distribution<ll>(l, r)(rng)
template <class T> using V = vector<T>;
// template<typename T> using ordered_set = tree<T, null_type, less<T>,
// rb_tree_tag, tree_order_statistics_node_update>;

template<typename T> bool chmin(T& a, T b){ return b < a ? a = b, true : false;}
template<typename T> bool chmax(T& a, T b){ return b < a ? a = b, true : false;}

void solve(int tc) {

}

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0);
    // cout << fixed << setprecision(15);

    int t = 1;
    cin >> t;
    for (int _ = 1; _ <= t; ++_)
        solve(_);
}
