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

bool check(const vector<int> &a, int p, int mid) {
    int pair = 0;
    int i = 0;
    while (i+1 < a.size()) {
        if (a[i+1]-a[i] <= mid) {
            i+=2;
            pair++;
        }else i++;
        if(pair>=p) return true;
    }return false;
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, p;
    cin >> n >> p;

    vector<int> a(n);
    for(auto &x:a) cin >> x;
    if(p==0){cout<<0;return 0;}
    sort(all(a));
    int low = 0, high = 2e9, ans = 0;
    while (low<=high) {
        int mid= (low+high)/2;
        if(check(a,p,mid)) {
            ans=mid;high=mid-1;
        }else low=mid+1;
    }cout<<ans<<"\n";
    
    return 0;
}