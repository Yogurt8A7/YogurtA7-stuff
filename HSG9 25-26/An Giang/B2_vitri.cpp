#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n; cin >> n;
    if (n == 1) cout << "1\n";
    else {
        if (n%2==0) {
            ll line = n / 2 + 1;
            ll pos = line*(line+1) / 2 - 1;
            cout << pos << "\n";
        }
        else {
            ll line = n / 2 + 1;
            ll pos = line*(line+1) / 2;
            cout << pos << "\n";
        }
    }
    
    return 0;
}