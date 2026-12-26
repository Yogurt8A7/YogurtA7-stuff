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
    
    int n, q;cin>>n >> q;
    vector<ll> a(n);
    for (auto &x:a) cin >> x;

    sort(all(a));
    while (q--) {
        ll x;
        cin >> x;

        auto it = lower_bound(all(a),x);  
        auto idx = it-a.begin();
        auto i1 = a[idx-1];
        auto i2 = a[idx];
        if (abs(x-i1) > abs(x-i2)) cout << i2 << "\n";
        else cout << i1 << "\n";
    }
    
    return 0;
}