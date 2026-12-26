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

    vector<ll> a(n);
    for(auto &x:a) cin >> x;

    sort(all(a));
    vector<ll> b(n);
    for (int i = 0; i <n; ++i) {
        b[i] = a[i]-i-1;
    }

    while (q--) {
        ll d; cin >> d;
        auto it = lower_bound(all(b),d);
        auto idx= it-b.begin();
        if (it!=b.end()&&b[idx] == d) cout << idx+1 << "\n";
        else cout << "-1\n";
    }
    
    return 0;
}