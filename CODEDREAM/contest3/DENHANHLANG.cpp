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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;

    vector<int> a(n+2,0), d(n+3,0);
    
    while (q--) {
        int x, r;
        cin >> x >> r;

        int upperbound,lowerbound;
        if (x+r > n) upperbound=n;
        else upperbound = x+r;
        if (x-r<1) lowerbound=1;
        else lowerbound=x-r;
        d[lowerbound]++;
        d[upperbound+1]--;
    }
    int cnt=0;
    for (int i =1;i<=n;++i) {
        d[i]+=d[i-1];
        a[i]+=d[i];
        if (a[i]==0)cnt++;
    }

    if (cnt==0) {cout << "0 0"; return 0;}
    else {
        cout << cnt << " ";  
        int maxlen = -1, cur = 0;
        for (int i =1;i<=n;++i) {
            if (a[i]==0) {
                if (a[i-1]==0) {
                    cur++;
                    maxlen = max(maxlen, cur);
                }
            }
            else {
                maxlen = max(maxlen, cur);
                cur = 1;
            }
        }
        cout << maxlen <<"\n";
    }
    return 0;
}