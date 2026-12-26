#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<int> a(n), prefix(n+1, 0);

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        prefix[i+1] = prefix[i]+a[i];
    }
    vector<int> ans;
    int cnt = 0;
    for (int k = 1; k <= n; ++k ) {
        int left = prefix[k-1];
        int right = prefix[n]-prefix[k];
        if (left == right) {
            cnt++;
            ans.push_back(k);
        }
    }
    cout << cnt<< "\n";
    if (cnt>0) {
        for (auto &x:ans) cout << x << " ";
    }
    return 0;
}