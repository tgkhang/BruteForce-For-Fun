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

#define max3(a, b, c) max(a, b) > max(b, c) ? max(a, b) : max(b, c)
#define min3(a, b, c) min(a, b) < min(b, c) ? min(a, b) : min(b, c)

typedef long long ll;
typedef long double ld;
typedef pair<ll, ll> PLL;
typedef unsigned long long ULL;
#define all(a) a.begin(), a.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(x) (int)(x).size()

void run_case() {
    int n;
    cin >> n;
    vector<PLL> a(n);

    FOR1(i, 0, n) {
        cin >> a[i].fi;
        a[i].se = i;
    }

    sort(all(a), [](const PLL& x, const PLL& y) { return x.fi < y.fi; });

    int res = 1;
    FOR1(i, 1, n) {
        if (a[i].se < a[i - 1].se)
            res++;
    }
    cout << res;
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