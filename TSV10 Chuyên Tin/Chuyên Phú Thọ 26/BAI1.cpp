#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll x, y, z; cin >> x >> y >> z;
    ll a = x*y, b = y*z, c = x*z;

    cout << max({a,b,c}) << "\n"; 
    
    return 0;
}