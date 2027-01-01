#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define ll __int128_t 
#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

bool check(ll w, ll h, ll s, ll n) {
    ll a=s/w;
    ll b=s/h;
    return a*b>=n;
} 

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int q;cin >> q;
    while (q--) {
        int ww,hh,nn;
        cin >> ww >> hh >> nn;
        ll w=ww,h=hh,n=nn;
        ll low = 1, high = 1e18, ans = 0;
        while (low<=high) {
            ll mid= (low+high)/2;
            if(check(w,h,mid,n)) {
                ans=mid;
                high = mid-1;
            }else low = mid+1;
        }cout << (int)ans << "\n"; 
    }
    return 0;
}