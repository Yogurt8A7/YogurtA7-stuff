#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define ll long long
#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    vector<int> a(n),b(n),c(n), bp(n);
    for(auto &x:a) cin >> x;
    for(auto &x:b) cin >> x;
    for(auto &x:c) cin >> x;

    sort(all(a));
    sort(all(b));
    sort(all(c));

    for (int i = 0; i < n ; ++i) {
        auto val = b[i];
        auto it = upper_bound(all(c),val);
        if(it ==c.end()) {bp[i]= i==0? 0:bp[i-1];}
        else bp[i] = (i == 0 ? 0 : bp[i-1])+n- (it-c.begin());
    }
    ll cnt = 0;
    for (int i = 0; i < n ; ++i) {
        auto val = a[i];
        auto it = upper_bound(all(b),val);
        if(it ==b.end()) {continue;}
        else cnt+=bp[n-1]-(it==b.begin()? 0:bp[it-b.begin()-1]);
    }
    cout << cnt << "\n";
    return 0;
}