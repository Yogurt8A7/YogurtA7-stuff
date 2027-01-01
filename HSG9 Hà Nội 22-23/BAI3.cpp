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

bool check(const vector<int> &a, int n, int r, int k) {
    // với K trạm phát sóng && bán kính R có thể phủ cả N trạm thu không ?
    // ==> với bán kính R , cần đặt X trạm thu để phủ cả N trạm. Check X <= K

    int i = 0;
    int x = 0;
    while (i < n) {
        x++;
        int pos = a[i]+r;
        i++;
        if(x>k) return false;
        while (i<n && a[i] <= pos+r) {
            i++;
        }
    }return true;
}


int32_t main() {
    freopen("TPS.INP", "r", stdin);
    freopen("TPS.OUT", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &x:a) cin >> x;
    sort (all(a));

    int k;cin >> k;

    int low = 0, high = 2e6, ans = 0;
    while (low<=high) {
        int mid=(low+high)/2;
        if(check(a,n,mid,k)) {
            ans=mid;
            high = mid-1;
        }else low=mid+1;
    }cout<<ans<<"\n";

    
    return 0;
}