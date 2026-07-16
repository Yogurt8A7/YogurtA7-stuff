#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <string>
#include <climits>
#include <unordered_map>
#include <unordered_set>

using namespace std;

#pragma region template

// Data types
using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

// Macros
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define acc(x) accumulate(all(x), 0LL)
#define cdiv(a, b) ((a + b - 1) / b)
#define sz(x) (int)(x).size()
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define each(x, a) for (auto& x : a)

// Output
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define print(x) cout << (x) << "\n";

#pragma endregion


int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const long long MOD = 998244853;

    ll n, a, b, c;
    cin >> n >> a >> b >> c;

    a %= MOD; b %= MOD; c%= MOD;
    ll dp0 = 1, dp1 = a, dp2 = (a * dp1 + b * dp0) % MOD;

    if (n == 1) { cout << dp1 << "\n"; return 0; }
    if (n == 2) { cout << dp2 << "\n"; return 0; }

    ll dpcurr = 0;
    for (int i = 3; i <= n; ++i ) {
        dpcurr = (((a * dp2) % MOD + (b * dp1) % MOD) % MOD + (c * dp0) % MOD) % MOD;

        dp0=dp1; dp1=dp2; dp2=dpcurr;
    }
    print(dp2)
    return 0;
}