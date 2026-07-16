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
    
    int m, n; cin >> m >> n;
    vector<int> a(m), b(n);

    for (auto &x:a) cin >> x;
    for (auto &y:b) cin >> y;
    sort(all(b));

    for (int i = 0; i < m; ++i) {
        int bus = a[i];
        auto it = lower_bound(all(b), bus) - b.begin();
        auto num1 = min(abs(a[i] - b[it]), abs(a[i]-b[it-1]));
        cout << num1 << " ";        

    }
    
    return 0;
}