#include <bits/stdc++.h>

using namespace std;
#define NDEBUG

#define fi first
#define se second
#define vt vector
#define pb(x) push_back(x)
#define ppb(x) pop_back(x)
#define FOR1(i, a, b) for (ll i = a; i < b; ++i)
#define EACH(x, a) for (auto& x : a)
#define jj "\n"
#define space printf(" ")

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
    vector<ll> coins(n);

    for (auto& c : coins)
        cin >> c;

    sort(all(coins));

    ll max_reachable = 0;  // the largest sum we can continuously form starting from 1
    // max_reachable = 5 mean can make 1, 2, 3, 4, 5 but not 6
    for (ll c : coins) {
        if (c > max_reachable + 1)
            break;
        max_reachable += c;
    }

    cout << max_reachable + 1 << "\n";
}

void run_case1() {
    int n;
    cin >> n;
    vector<ll> coins(n);
    ll sum = 0;
    for (auto& c : coins) {
        cin >> c;
        sum += c;
    }

    bitset<1000000001> dp;
    dp[0] = 1;
    for (ll c : coins)
        dp |= (dp << c);

    ll res = 1;

    for (; res <= sum; ++res) {
        if (!dp[res])
            break;
    }
    cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

#ifndef ONLINE_JUDGE
    freopen("input.inp", "r", stdin);
// freopen("output.out", "w", stdout);
#endif  // ONLINE_JUDGE

    //run_with_t();
    run_case();
    return 0;
}