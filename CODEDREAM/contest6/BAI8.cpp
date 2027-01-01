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

bool check(const vector<int>&a, int n, int d, int k, int m) {
    int f=0,b=0;
    for(int i=0; i<n;++i) {
        if (d >=a[i]) {
            f++;
            if(f==k){
                b++;
                f=0;
            }
        }
        else f=0;
    }return b>=m;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, k;
    cin >> n >> m >> k;

    vector<int >a(n);
    for(auto &x:a) cin >> x;

    if(m*k>n){cout<<-1<<"\n";return 0;}

    int low = 1, high = 1e9, ans=0;
    while (low<=high) {
        int mid=(low+high)/2;
        if(check(a,n,mid,k,m)) {
            ans=mid;
            high=mid-1;
        }else low=mid+1;
    }cout<<ans<<"\n";
    
    return 0;
}