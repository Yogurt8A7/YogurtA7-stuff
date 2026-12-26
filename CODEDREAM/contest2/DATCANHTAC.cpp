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
    
    int m, n, k, a, b;
    cin >> m>> n >> a >> b >> k;

    vector<vector<int>> prefix(m+1, vector<int>(n+1));

    for (int i = 1; i <= m; ++i) {
        string s; 
        cin >> s;
        for (int j = 1; j <= n; ++j) {
            char c = s[j-1];
            if (c == '.') prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];
            if (c == '#') prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + 1;
        }
    }
    int cnt = 0;
    for (int i = 1; i <= m - a + 1; ++i) {
        for (int j = 1; j <= n - b + 1; ++j) {
            int r1 = i, c1 = j, r2 = i + a - 1, c2 = j + b - 1;
            if (prefix[r2][c2] - prefix[r2][c1-1] - prefix[r1-1][c2] + prefix[r1-1][c1-1] <= k) cnt++;
        }
    }
    cout << cnt << "\n";
    return 0;
}