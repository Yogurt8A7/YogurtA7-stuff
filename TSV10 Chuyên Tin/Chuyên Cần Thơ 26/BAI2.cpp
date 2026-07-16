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
    
    int n, k; cin >> n >> k;
    int cnt = 0;
    vector<int> a(n); for(auto&x:a) {
        cin >> x;
        if (x<k) cnt++;
    }
    cout << cnt;
    return 0;
}