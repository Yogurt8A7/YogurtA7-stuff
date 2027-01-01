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

bool check(const vector<int> &a, const vector<int> &b, int mid,int n,int m,int k) {
    // sort a, b
    // đếm số cặp có gtri <= mid
    int cnt=0, j = m-1;
    for (int i = 0; i<n;++i) {
        while (j>=0 && a[i]+b[j]>mid) j--;
        cnt+=(j+1);
    }return cnt>=k;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, k;
    cin >> n>>m>>k;
    vector<int> a(n),b(m);
    for(auto &x:a) cin>>x;
    for(auto &x:b) cin >> x;
    sort(all(a));
    sort(all(b));
    int low= 1, high = 1e18, ans=0;
    while(low<=high) {
        int mid=(low+high)/2;
        if(check(a,b,mid,n,m,k)) {
            ans=mid;
            high=mid-1;
        }else low=mid+1;
    }cout<<ans;
    
    return 0;
}