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

bool check(ll n, ll m, ll mid, ll k) {
    ll j = lcm(n,m);
    return (mid/n + mid/m - 2*(mid/j)) >= k;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int q;
    cin >> q;
    while (q--) {
        ll n,m,k;cin>>n>>m>>k;
    ll low = 1, high = 1e18, ans = 0;
    while (low<=high) {
        ll mid = (low+high ) / 2;
        if (check(n,m,mid,k))  {
            ans = mid;
            high = mid-1;
        }else low=mid+1;
    }
    cout << ans << "\n";
    }
    return 0;
}