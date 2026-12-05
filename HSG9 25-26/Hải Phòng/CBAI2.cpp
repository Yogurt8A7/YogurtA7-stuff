#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;

    vector<ll> a(n);
    for (auto &x:a) cin >> x;

    ll cur = a[0];
    ll best = a[0];

    for (int i =1; i< n; ++i) {
        cur = max(cur+a[i], a[i]);
        best = max(best, cur);
    }
    cout << best << "\n";
    return 0;
}