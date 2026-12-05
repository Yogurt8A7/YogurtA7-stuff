#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (auto &x:a)cin >> x;
    sort(a.begin(), a.end());

    vector<int> prefix_max(n);

    int l = 0;
    for (int r = 0; r < n; ++r) {
        while (a[r]-a[l] > k) l++;
        if (r==0) prefix_max[r] = max(0, r-l+1);
        else prefix_max[r] = max(prefix_max[r-1], r-l+1);
    }

    vector<int> suffix_max(n);
    int r = n-1;
    for (int l = n-1; l >= 0; l--) {
        while (a[r] - a[l] > k) r--;
        if (l==n-1) suffix_max[l] = max(0, r - l + 1);
        else suffix_max[l] = max(suffix_max[l+1], r - l + 1);
    }
    int ans = -1;
    for (int i = 0; i < n-1; ++i) {
        ans = max(ans, prefix_max[i] + suffix_max[i+1]);
    }
    cout << ans << "\n";
    return 0;
}