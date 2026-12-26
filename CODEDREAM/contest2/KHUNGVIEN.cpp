#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>
#include <climits>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m)), prefix(n+1, vector<ll>(m+1));
    ll k1 = LLONG_MIN;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i-1][j-1];
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + a[i-1][j-1];
            k1 = max(k1, a[i-1][j-1]);
        }
    }
    cout << k1 << " ";
    for (int k = 2; k <= min(m, n); ++k) {
        ll ks = LLONG_MIN;
        for (int i = 1; i <= n - k + 1; ++i) {
            for (int j = 1; j <= m - k + 1; ++j) {
                int r1 = i, c1 = j, r2 = i + k - 1, c2 = j + k - 1;
                ll sub1 = prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1];
                r1 = i+1, c1 = j+1, r2 = i + k - 2, c2 = j + k - 2;
                ll sub2 = prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1];
                ks = max(ks, sub1-sub2);
            }
        }
        cout << ks << " ";
    }
    
    return 0;
}