#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; ll s; cin >> n >> m >> s;
    vector<vector<ll>> a(n, vector<ll>(m)), 
                    prefix(n+1, vector<ll>(m+1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i-1][j-1];
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + a[i-1][j-1];
        }
    }ll cnt = 0;
    for (int r1 = 1; r1 <= n; ++r1) {
        for (int c1 = 1; c1 <= m; ++c1) {
            for (int r2 = r1; r2 <= n; ++r2) {
                for (int c2 = c1; c2 <= m; ++c2) {
                    ll sum = prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1];
                    if (sum == s) cnt++;
                }
            }
        }
    }
    cout << cnt << "\n";
    return 0;
}