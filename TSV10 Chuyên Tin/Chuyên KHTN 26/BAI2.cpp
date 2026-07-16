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

    int n; cin >> n;
    vi a(n); for(auto &x:a) cin >> x;

    if (n==1) {cout << a[0]; return 0;}
    int firstcard = a[0];

    for (int i = 1; i < n; ++ i) {
        if (firstcard > a[i]) continue;
        else if (firstcard == a[i]) firstcard = -1;
        else {firstcard = a[i];}
    }
    if (firstcard == -1) {cout << 0 << "\n";}
    else cout << firstcard << "\n";

    return 0;
}