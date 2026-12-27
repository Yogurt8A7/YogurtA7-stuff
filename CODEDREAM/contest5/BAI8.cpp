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
    
    int n, q;
    cin >> n >> q;

    vector<ll> a(n), b(n);
    for (int i =0; i<n;++i) {
        cin >> a[i];
        b[i] = abs(a[i]- (i+1));
    }
    while (q--) {
        ll k;cin>>k;
        auto it = upper_bound(all(b),k)-b.begin();
        cout << it+k << "\n";
    }
    
    return 0;
}