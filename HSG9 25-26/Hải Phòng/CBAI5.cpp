#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;

    vector<int> position(n);
    for (auto &x:position) cin >> x;

    vector<int> diff(n+2);

    while (m--) {
        int pos, R;
        cin >> pos >> R;

        int val = position[pos - 1];
        int l = lower_bound(all(position), val - R) - position.begin();
        int r = upper_bound(all(position), val + R) - position.begin();

        diff[l] += 1;
        diff[r] -= 1;
    }

    int cnt = 0;
    int cur = 0;
    for (int i = 0; i < n; ++i) {
        cur += diff[i];
        if (cur > 0) cnt++;
    }
    cout << cnt << "\n";

    return 0;
}