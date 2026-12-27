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

bool check(ll k, const vector<ll> &a, ll h) {
    ll time = 0;
    for (auto &x:a) {
        if (x%k==0) {
            time += x/k;
        }else time += x/k+1;
        if (time > h) return false;
    }
    return true;
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n, h;
    cin >> n >> h;

    vector<ll> a(n);ll m = -1;
    for(auto &x:a){cin>>x;
        m = max(m,x);
    }

    if (n==h) {
        cout << m << "\n";
        return 0;
    }
    ll low = 1, high = 1e18, ans = 0;
    while (low<=high) {
        ll mid = (low+high)/2;
        if(check(mid,a,h)) {
            ans= mid;
            high = mid-1;
        }else low =mid+1;
    }

    cout << ans << "\n";
    return 0;
}