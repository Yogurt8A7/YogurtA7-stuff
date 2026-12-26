#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;

    vector<ll> a(n);
    for (auto &x:a)cin >> x;

    vector<ll> ap(n+1);
    vector<ll> bp(n+1);

    vector<ll> b(n);
    for (int i = 0; i  < n; ++i) {
        b[i] = a[i]*(i+1);
    }
    for (int i = 1; i <= n ; ++i) {
        ap[i] = ap[i-1]+a[i-1];
        bp[i] = bp[i-1]+b[i-1];
    }
    
    while (q--) {
        int l, r;
        cin >> l >> r;

        cout << bp[r]-bp[l-1] - (l-1)*(ap[r]-ap[l-1]) << "\n";
    }
    return 0;
}