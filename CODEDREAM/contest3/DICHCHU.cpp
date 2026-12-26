#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;

    vector<int> ch(n+2), diff(n+2,0);
    string s;
    cin >> s;
    for (int i = 0; i < n; ++i) {
        char c = s[i];
        ch[i+1] = c - 'a';
    }

    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;

        diff[l] += x;
        diff[r+1] -= x;
    }

    for (int i = 1; i <= n; ++i) {
        diff[i] += diff[i-1];
        ch[i] += diff[i];
    }
    for (int i = 1; i <= n; ++i ) {
        char c = char((ch[i]%26) + 'a');
        cout << c;
    }
    return 0;
}