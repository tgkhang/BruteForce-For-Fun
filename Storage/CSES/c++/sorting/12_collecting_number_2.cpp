#include <bits/stdc++.h>
using namespace std;

#define NDEBUG

#define fi first
#define se second
#define vt vector
#define pb(x) push_back(x)
#define ppb(x) pop_back(x)
#define FOR1(i, a, b) for (ll i = a; i < b; ++i)
#define FOR2(i, a, b) for (ll i = a; i > b; --i)
#define FOR3(i, a, b) for (ll i = a; i <= b; ++i)
#define FOR4(i, a, b) for (ll i = a; i >= b; --i)
#define EACH(x, a) for (auto& x : a)
#define jj "\n"
#define debug printf("I am here\n")
#define space printf(" ")

typedef long long ll;
typedef long double ld;
typedef pair<ll, ll> PLL;
typedef unsigned long long ULL;
#define all(a) a.begin(), a.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(x) (int)(x).size()

// void run_case() {
//     int n, m;
//     cin >> n >> m;
//     vector<PLL> a(n);

//     FOR1(i, 0, n) {
//         cin >> a[i].fi;
//         a[i].se = i;
//     }

//     FOR1(i, 0, m) {
//         int x, y;
//         cin >> x >> y;
//         swap(a[x - 1].fi, a[y - 1].fi);

//         // copy a to b to perform sorting without changing the original order of a
//         vector<PLL> b = a;

//         sort(all(b), [](const PLL& x, const PLL& y) { return x.fi < y.fi; });

//         int res = 1;
//         FOR1(j, 1, n) {
//             if (b[j].se < b[j - 1].se)
//                 res++;
//         }
//         cout << res << jj;
//     }
// }

void run_case() {
    int n, m;
    cin >> n >> m;
    vt<int> a(n + 1), pos(n + 2);

    FOR3(i, 1, n) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    pos[0] = 0;  // sentinels so v-1 / v+1 never break things
    pos[n + 1] = n + 1;

    int res = 1;
    FOR3(v, 2, n)
        if (pos[v] < pos[v - 1])
            res++;

    auto contrib = [&](int v) {  // does pair (v-1, v) add a round?
        return (v >= 2 && v <= n && pos[v] < pos[v - 1]) ? 1 : 0;
    };

    while (m--) {
        int x, y;
        cin >> x >> y;
        int u = a[x], w = a[y];
        set<int> s = {u, u + 1, w, w + 1};  // dedupe when |u - w| == 1
        EACH(v, s)
            res -= contrib(v);
        swap(a[x], a[y]);
        pos[u] = y;
        pos[w] = x;
        EACH(v, s)
            res += contrib(v);
        cout << res << jj;
    }
}

void run_with_t() {
    int t;
    cin >> t;
    while (t--) {
        run_case();
        // cout << jj;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

#ifndef ONLINE_JUDGE
    freopen("input.inp", "r", stdin);
// freopen("output.out", "w", stdout);
#endif  // ONLINE_JUDGE

    // run_with_t();
    run_case();
    return 0;
}