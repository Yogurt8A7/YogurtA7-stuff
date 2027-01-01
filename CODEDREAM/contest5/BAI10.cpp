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
    
    int n, q;
    cin >> n >> q;

    vector<int> start(n),end(n);
    for(int i =0;i<n;++i) cin >> start[i] >> end[i];

    sort(all(start));
    sort(all(end));

    while (q--) {
        int r;
        cin >> r;
        auto u = upper_bound(all(start),r)-start.begin();//sl ca trực bắt đầu sau r
        auto d = lower_bound(all(end),r) - end.begin();  // sl ca trực end trước r
        auto cnt = abs(u-d);
        cout << cnt << "\n";
    }
    
    return 0;
}