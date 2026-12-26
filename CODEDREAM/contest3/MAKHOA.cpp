#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;
    
    vector<int> a(n+2), d(n+3,0);
    for (int i = 1;i<=n;++i) {
        cin >> a[i];
    }

    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;
        d[l]^=x;
        d[r+1]^=x;
    }
    for (int i = 1; i <=n; ++i) {
        d[i]^=d[i-1];
        a[i]^=d[i];
    }
    for (int i=1;i<=n;++i) cout << a[i]<<" ";
    return 0;
}