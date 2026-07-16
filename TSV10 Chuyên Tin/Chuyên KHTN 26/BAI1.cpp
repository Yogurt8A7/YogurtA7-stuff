#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>

using namespace std;

#pragma region template

// Data types
using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;

// Macros
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define acc(x) accumulate(all(x), 0LL)
#define cdiv(a, b) ((a + b - 1) / b)
#define sz(x) (int)(x).size()
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define each(x, a) for (auto& x : a)

// Output
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define print(x) cout << (x) << "\n";

#pragma endregion

bool check(int x) {
    int s = sqrt(x);
    if(s*s==x) return true;
    else return false;
}


int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int cnt = 0;
    vi a(n); for(auto &x:a) {
        cin >> x; if (check(x)) cnt++;
    }

    print(cnt)

    return 0;
}