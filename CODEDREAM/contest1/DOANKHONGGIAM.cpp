#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q; cin >> n >> q;
    vector<int> a(n),cut(n,0), prefix(n+1,0);
    cin >> a[0];
    for (int i = 1; i < n; ++i) {
        cin>>a[i];
        if (a[i-1]>a[i])cut[i-1] = 1;
    }
    for (int i = 1; i <= n; ++i) {
        prefix[i] = prefix[i-1]+cut[i-1];
    }
    while (q--) {
        int l , r;
        cin >> l >> r;

        if (l==r || prefix[r-1]-prefix[l-1]==0)cout << "YES\n";
        else cout << "NO\n";
    }
    
    return 0;
}