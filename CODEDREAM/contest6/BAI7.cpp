#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>
#include <climits>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

bool check(const vector<int> &a, int k, int t) {
    if (k==1) {
        int m = -1;
        for(auto &x:a) m=max(m,x);
        return m<= t;
    }int b=0;   
    for (int i =0; i<a.size();++i) {
        if (a[i]<=t) continue;
        else {
            int c = ceil((double)(a[i]-t)/(k-1));
            b+=c;
        }if (b>t) return false;
    }return true;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;cin >> n >> k;
    vector<int> a(n), b(n);
    for(int i = 1; i<=n;++i) {
        cin >> a[i-1];
    }
    
    int low = 1, high = 1e18, ans = LLONG_MAX;
    while (low<=high) {
        int mid = (low+high) /2;
        if(check(a,k,mid) ) {
            ans = mid;
            high = mid-1;
        }else low=mid+1;
    }cout << ans << "\n";

    return 0;
}