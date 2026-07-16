#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <climits>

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

    ll n, x, y, M, S;
    cin >> n >> x >> y >> M >> S;

    vector<ll> a(n);
    a[0] = x;
    a[1] = y;

    for (int i = 2; i < n; ++i) {
        a[i] = (a[i-1] + a[i-2]) % M;
    }

    ll min_elements = LLONG_MAX;
    ll curr = 0; 
    int left = 0;

    for (int right = 0; right < n; right++) {
        curr += a[right];

        while (curr >= S) {
            min_elements = min(min_elements, (ll)(right-left+1));
            curr -= a[left];
            left++;
        }
    }
    if (min_elements == LLONG_MAX) cout << -1;
    else cout << min_elements;  
}