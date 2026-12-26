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
    
    int n, m; cin >> n >> m;
    vector<vector<ll>> a(n, vector<ll>(m)), prefix(n+1, vector<ll>(m+1)), p(n+1, vector<ll>(m+1));

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i-1][j-1];
            if (a[i-1][j-1] % 2 == 0) {
                p[i][j] = p[i-1][j] + p[i][j-1] - p[i-1][j-1] + 1;
                prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + a[i-1][j-1];
            }
            else {p[i][j] = p[i-1][j] + p[i][j-1] - p[i-1][j-1];
                prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];
            }
        }
    }
    int q; cin >> q;
    while (q--) {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;

        cout << p[r2][c2] - p[r2][c1-1] - p[r1-1][c2] + p[r1-1][c1-1] << " " << prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1] << "\n";
    }
    
    return 0;
}