#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define pii pair<ll, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;
    vector<ll> prefix(n+1,0), a(n), b(n+1,0);
    for(auto &x:a)cin>>x;

    for(int i=1;i<=n;++i) {
        prefix[i]=prefix[i-1]+a[i-1];
        if(i==1) b[i]=a[i-1];
        else b[i]=max(b[i-1],a[i-1]);
    }
    
    while (q--) {
        ll k; cin >> k;
        auto it = upper_bound(all(b), k)-b.begin();
        cout << prefix[it-1] <<"\n";
    }
    
    return 0;
}