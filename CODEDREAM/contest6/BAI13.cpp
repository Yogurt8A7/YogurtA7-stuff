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

bool check(const vector<int> &a, int t, int n) {
    int s =0;
    for(int i = 0; i < a.size(); ++i) {
        s+= min(a[i], t);
        if(s>=n*t)return true;
    }return s>=n*t;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    int s=0;
    for(auto&x:a) {cin >> x;s+=x;}
    int low=0, high = s/n, ans=0;
    while (low<=high) {
        int mid=(low+high)/2;
        if(check(a,mid,n)) {
            ans=mid;
            low=mid+1;
        }else high=mid-1;
    }cout << ans <<" \n";
    
    return 0;
}