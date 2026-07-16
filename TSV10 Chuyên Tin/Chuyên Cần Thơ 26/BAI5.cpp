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
    
    ll a, b, k, s, d;
    cin >> a >> b >> k >> s >> d;

    /*
    HPT:
    xa + yb + (x+y)k = s
    (x+y)k = d

    ==> x+y = d/k ==> x = d/k - y
    thế:
    (d/k - y)a + yb + d = s
    da/k - ay + yb = s - d
    -y(a - b) = s - d - da/k
    -y = (s - d - da/k) / (a-b)

    */
    ll y = (s - d - (d*a/k)) / (a-b);
    y = -y;
    ll x = d/k - y;

    cout << x+y << "\n";
    return 0;
}