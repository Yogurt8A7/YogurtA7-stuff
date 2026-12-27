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

bool check(const vector<ll> &t, ll mid, ll k) {
    ll ans = 0;
    for (auto &x:t) {ans += mid / x;if(ans >=k) return true;}
    return false;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n, k;
    cin >> n >> k;

    vector<ll> t(n);
    for(auto &x:t)cin>>x;

    ll low = 1, high = 1e18, ans = 0;
    while (low<=high) {
        ll mid = (low+high ) / 2;
        if (check(t,mid,k) ) {
            ans = mid;
            high = mid-1;
        }else low=mid+1;
    }
    cout << ans << "\n";
    return 0;
}