#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n = 1e6+5;
    vector<ll> div(n,  0);
    vector<ll> prefix(n+1,  0);
    
    for (int i = 1; i <= n/2; ++i) {
        for (int j = 2*i; j <= n; j+=i) {
            div[j]+=i;
        }
    }

    for (int i=1; i<=n;++i) {
        if (div[i]>i)div[i]=1;
        else div[i]=0;

        prefix[i] = prefix[i-1]+div[i-1];
    }
    int q; cin >> q;
    while (q--) {
        int l, r;
        cin >> l >>r;
        cout << prefix[r+1]-prefix[l]<< "\n";
    }
    return 0;
}