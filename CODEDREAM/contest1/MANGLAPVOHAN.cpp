#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;
    vector<ll> a(n),prefix(n+1,0);
    for (int i = 1; i <=n; ++i) {
        cin >> a[i-1];
        prefix[i]=prefix[i-1]+a[i-1];
    }

    while (q--) {
        ll l, r;
        cin >> l >> r;

        ll start = l % n;
        ll end = r % n;
        ll loops = (r-l)/n;

        ll ans = loops*(prefix[n]) + (prefix[n]-prefix[start-1]) + prefix[end];
        cout << ans << "\n";
    }
    
    return 0;
}