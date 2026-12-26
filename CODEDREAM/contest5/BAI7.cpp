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
    
    int n, k;
    cin >> n >> k;

    vector<ll> a(n);
    for(auto &x:a) cin >> x;

    sort(all(a));
    ll cnt = 0;
    for (int i = 0; i<n;++i) {
        int val = a[i];
        auto it = lower_bound(all(a), abs(k+val))-a.begin();
        auto it2 = upper_bound(all(a), abs(k+val))-a.begin();
        if (a[it] == k+val) cnt+= it2-it;
    }
    cout << cnt << "\n";
    return 0;
}