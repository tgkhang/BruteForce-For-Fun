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
// note not declare var i and cal for1,2 at same time
#define EACH(x, a) for (auto& x : a)
#define jj "\n"
#define debug printf("I am here\n")
#define space printf(" ")

#define max3(a, b, c) max(a, b) > max(b, c) ? max(a, b) : max(b, c)
#define min3(a, b, c) min(a, b) < min(b, c) ? min(a, b) : min(b, c)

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
    int n;
    cin >> n;
    multiset<int> tops;

    FOR1(i, 0, n) {
        int k;
        cin >> k;

        auto it = tops.upper_bound(k);
        if (it == tops.end()) {
            // top not found, create new top
            tops.insert(k);
        } else {
            // top found, replace it with k
            tops.erase(it);
            tops.insert(k);
        }
    }

    cout << sz(tops) << jj;
}

void run_case2() {
    int n;
    cin >> n;
    vector<int> tops;  // always sorted in increasing order
    tops.reserve(n);

    for (int i = 0; i < n; ++i) {
        int k;
        cin >> k;

        auto it = upper_bound(tops.begin(), tops.end(), k);

        if (it == tops.end()) {
            tops.push_back(k);  // create new top, tops is still sorted
        } else {
            *it = k;  // replace old top with k (still sorted because k < *it)
        }
    }

    cout << tops.size() << "\n";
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