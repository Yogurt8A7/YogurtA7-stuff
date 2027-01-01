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
    
    int n;
    cin >> n;
    vector<int> a(n+1) , dp(n+5);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    dp[1] = 0;
    dp[2] = abs(a[2]-a[1]);
    for (int i = 3; i<= n; ++i) {
        dp[i]=min(dp[i-1] + abs(a[i-1] - a[i]), dp[i-2] + abs(a[i]-a[i-2]));
    }cout << dp[n] << "\n";
    
    return 0;
}