#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; ll M;
    cin >> n >> M;

    vector<ll> a(n);
    for (auto &x:a) cin >> x;

    unordered_map<ll, int> count_remaining;
    ll cnt = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i]>=0) {
            ll rem_a = a[i] % M;
            ll rem_b = M - rem_a;

            if (rem_b == M) rem_b = 0;

            cnt += count_remaining[rem_b];
            count_remaining[rem_a]++;   
        }
        else {
            ll rem_a = ((a[i]%M) + M)%M;
            ll rem_b = M - rem_a;

            if (rem_b == M) rem_b = 0;

            cnt += count_remaining[rem_b];
            count_remaining[rem_a]++;
        }
    }
    cout << cnt << "\n";
    return 0;
}