#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

bool check(const vector<int> &a, int k, int mid) {
    int s = 0,cnt=0;
    for(auto &x:a) {
        s+= x;
        if(s>=mid) {
            cnt++;s=0;
        }
        if(cnt>=k) return true;
    }return false;
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int low= 1, high = 1e18, ans= 0;
    while (low<=high) {
        int mid = (low+high)/2;
        if(check(a,k,mid) ) {
            ans=mid;
            low=mid+1;
        }else high=mid-1;
    }cout << ans<<"\n";
    
    return 0;
}