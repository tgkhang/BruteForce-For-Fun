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

// brute force solution
void run_case1() {
    string s, p;
    cin >> s >> p;

    int n = s.size(), m = p.size();

    // check how many times p occurs in s
    int res = 0;

    FOR1(i, 0, n - m + 1) {
        if (s.substr(i, m) == p)
            res++;
    }

    cout << res << jj;
}

// option 2: rolling hash
void run_case3() {
    const int BASE = 911382323;
    const int MOD = 1e9 + 7;

    string s, p;
    cin >> s >> p;

    int n = s.size(), m = p.size();

    vector<ULL> hash(n + 1, 0), power(n + 1, 1);

    FOR1(i, 0, n)
        hash[i + 1] = (hash[i] * BASE + (s[i] - 'a' + 1)) % MOD;
        
    FOR3(i, 1, n)
        power[i] = (power[i - 1] * BASE) % MOD;

    // get hash of substring s[l..r-1]
    // add MOD before subtracting: ULL can't go negative, it would wrap around 2^64
    auto get_hash = [&](int l, int r) -> ULL { return (hash[r] + MOD - hash[l] * power[r - l] % MOD) % MOD; };

    ULL hash_p = 0;
    for (char c : p)
        hash_p = (hash_p * BASE + (c - 'a' + 1)) % MOD;

    int res = 0;
    FOR1(i, 0, n - m + 1) {
        if (get_hash(i, i + m) == hash_p)
            res++;
    }
    cout << res << jj;
}
/**
 * catch anti hash if the base is too small, for example:
BASE=31
lajsbyjgqqufpf
wledgepqjujxlf
 */

// option 2.2: AI halumination version:)
// double hashing (two mods) + random bases, so no fixed test can be built against the hash
void run_case2() {
    const ULL MOD1 = 1e9 + 7, MOD2 = 998244353;
    mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
    const ULL B1 = rng() % (MOD1 - 1000) + 500;
    const ULL B2 = rng() % (MOD2 - 1000) + 500;

    string s, p;
    cin >> s >> p;

    int n = s.size(), m = p.size();
    if (m > n) {
        cout << 0 << jj;
        return;
    }

    vector<ULL> h1(n + 1, 0), h2(n + 1, 0), p1(n + 1, 1), p2(n + 1, 1);
    FOR1(i, 0, n) {
        ULL c = s[i] - 'a' + 1;
        h1[i + 1] = (h1[i] * B1 + c) % MOD1;
        h2[i + 1] = (h2[i] * B2 + c) % MOD2;
        p1[i + 1] = p1[i] * B1 % MOD1;
        p2[i + 1] = p2[i] * B2 % MOD2;
    }

    auto get1 = [&](int l, int r) { return (h1[r] + MOD1 - h1[l] * p1[r - l] % MOD1) % MOD1; };
    auto get2 = [&](int l, int r) { return (h2[r] + MOD2 - h2[l] * p2[r - l] % MOD2) % MOD2; };

    ULL hp1 = 0, hp2 = 0;
    for (char ch : p) {
        ULL c = ch - 'a' + 1;
        hp1 = (hp1 * B1 + c) % MOD1;
        hp2 = (hp2 * B2 + c) % MOD2;
    }

    int res = 0;
    FOR1(i, 0, n - m + 1) {
        if (get1(i, i + m) == hp1 && get2(i, i + m) == hp2)
            res++;
    }
    cout << res << jj;
}

//option 3: KMP algorithm
void run_case() {
    string s, p;
    cin >> s >> p;
    int n = s.size(), m = p.size();

    // Xây pi cho p
    vector<int> pi(m, 0);
    for (int i = 1; i < m; i++) {
        int j = pi[i - 1];
        while (j > 0 && p[i] != p[j])
            j = pi[j - 1];
        if (p[i] == p[j])
            j++;
        pi[i] = j;
    }

    // Quét s
    int res = 0, j = 0;
    for (int i = 0; i < n; i++) {
        while (j > 0 && s[i] != p[j])
            j = pi[j - 1];
        if (s[i] == p[j])
            j++;
        if (j == m) {
            res++;
            j = pi[j - 1];  // cho phép đếm cả occurrence chồng lấn
        }
    }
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