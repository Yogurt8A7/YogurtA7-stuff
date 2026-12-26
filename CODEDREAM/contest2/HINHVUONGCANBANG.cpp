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
    vector<vector<ll>> a(n, vector<ll>(m)), 
                    prefix(n+1, vector<ll>(m+1));
    for (int i = 1; i <= n; ++i) {
        string s; cin >> s;
        for (int j = 1; j <= m; ++j) {
            a[i-1][j-1] = (s[j-1] - '0');
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + a[i-1][j-1];
        }
    }
    ll cnt =0;
    for (int k = 2; k <= min(m,n); k += 2) {
        for (int i = 1; i <= n - k  + 1; ++i) {
            for (int j = 1; j <= m - k  +1; ++j) {
                int r1 = i, c1 = j, r2 = i + k - 1, c2 = j + k -1;
                ll sub = prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1];
                if (sub*2==k*k) cnt++;
            }
        }
    }
    cout<< cnt << "\n";
    return 0;
}