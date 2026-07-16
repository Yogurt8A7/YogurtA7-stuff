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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<ll> a(n);
    for (auto &x:a)cin >> x;
    int cnt = 0;
    for (int i=0; i<n-2; ++i) {
        for (int j=i+1; j<n-1; ++j) {
            for (int k=j+1; k<n; ++k) {
                if (a[i]+a[j]>a[k] && a[k]+a[j]>a[i] && a[i]+a[k]>a[j] ) {
                    cnt++;
                }
            }
        }
    }
    cout << cnt << "\n";
    return 0;
}