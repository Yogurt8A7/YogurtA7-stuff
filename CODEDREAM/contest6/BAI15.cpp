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

bool check(const vector<vector<int>> &p, int r, int c, int s, int k){
    for (int i = 1; i <= r-k+1; ++i){
        for (int  j=1; j<=c-k+1; ++j) {
            // r1 = i c1 = j r2 = i+k-1 c2 = j+k-1
            int sum = p[i+k-1][j+k-1] - p[i+k-1][j-1] -p[i-1][j+k-1] + p[i-1][j-1];
            if (sum <= s) return true;
        }
    }return false;
}



int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int r, c, s;
    cin >> r >> c >> s;
    vector<vector<int>> a(r, vector<int>(c)), p(r+1, vector<int>(c+1));

    for(int i = 1; i <= r; ++i) {
        for(int j = 1; j <= c;++j) {
            cin >> a[i-1][j-1];
            p[i][j]=p[i][j-1]+p[i-1][j]-p[i-1][j-1]+a[i-1][j-1];
        }
    }

    int low = 0, high = 1e3+5, ans=0;
    while (low<=high) {
        int mid=(low+high)/2;
        if(check(p,r,c,s,mid)) {
            ans=mid;
            low=mid+1;
        }else high=mid-1;
    }cout<<ans << "\n";
    
    return 0;
}