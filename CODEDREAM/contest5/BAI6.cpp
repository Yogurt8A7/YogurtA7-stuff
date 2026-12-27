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
    
    int n,q;
    cin >>n>>q;

    vector<ll> a(n),prefix(n+1,0);
    for(auto &x:a) cin >> x;
    sort(all(a));

    for(int i = 1; i <=n; ++i) {
        prefix[i]=prefix[i-1]+a[i-1];
    }

    while (q--) {
        ll b;
        cin >> b;
        auto it = upper_bound(all(prefix), b)-prefix.begin();
        cout << it-1 << "\n";
    }
    
    return 0;
}