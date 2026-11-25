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
#define debug printf("I am here\n")
#define space printf(" ")

typedef long long ll;
typedef long double ld;
const ll base = 1e9 + 7;
const double pi = 3.1415926535897932384626433;
typedef pair<ll, ll> PLL;
typedef unsigned long long ULL;

#define all(a) a.begin(), a.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(x) (int)(x).size()  // ??

void run_case() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    FOR1(i, 0, n)
        cin >> a[i];

    sort(all(a));
    ll median = a[n / 2];

    ll res = 0;
    FOR1(i, 0, n)
        res += abs(a[i] - median);

    cout << res << jj;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

#ifndef ONLINE_JUDGE
    freopen("input.inp", "r", stdin);
// freopen("output.out", "w", stdout);
#endif  // ONLINE_JUDGE
    run_case();
    return 0;
}