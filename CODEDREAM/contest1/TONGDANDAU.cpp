#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;

    vector<int> a(n),prefix(n+1,0);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (i % 2 == 0) {
            prefix[i+1] = prefix[i] -a[i];
        }
        else prefix[i+1] = prefix[i] +a[i];
    } 
    while (q--) {
        int l, r;
        cin >> l >> r;

        if (l%2==0) cout << prefix[r]-prefix[l-1] << "\n";
        else cout << -(prefix[r]-prefix[l-1]) << "\n";
    }
    return 0;
}