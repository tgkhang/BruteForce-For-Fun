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
const ll MOD = 1e9 + 7;

// ================ Option 1: Recursion ===================

// void dp(int i, int& res, vt<int>& a, int x) {
//     if (i > x)
//         return;
//     if (i == x) {
//         res++;
//         return;
//     }

//     FOR1(j, 0, sz(a)) {
//         dp(i + a[j], res, a, x);
//     }
// }

// void run_case() {
//     int n, x;
//     cin >> n >> x;
//     vt<int> a(n);
//     FOR1(i, 0, n)
//         cin >> a[i];

//     int res = 0;

//     dp(0, res, a, x);

//     cout << res;
// }

// ================ Option 2: Dynamic Programming ===================

void run_case() {
    ll n, x;
    cin >> n >> x;
    vt<ll> a(n);
    FOR1(i, 0, n)
        cin >> a[i];

    vt<ll> dp(x + 1, 0);
    dp[0] = 1;

    FOR3(i, 1, x) {
        FOR1(j, 0, n) {
            if (i - a[j] >= 0) {
                dp[i]= (dp[i] + dp[i - a[j]]) % MOD;
            }
        }
    }

    cout << dp[x];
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