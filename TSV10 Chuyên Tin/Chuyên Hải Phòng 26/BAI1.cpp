#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <string>
#include <climits>
#include <unordered_map>
#include <unordered_set>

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

#pragma GCC optimize("O3, unroll-loops")
#pragma GCC target("avx2")

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x,y,z; cin >> x >> y >> z;
    int q; cin >> q; 
    while (q--) {
        int a, b; cin >> a >> b; 
        if (a > b)swap(a,b);
        if (a==b) {print(1) continue;}
         if (a==1 && b==2) print(x)
         if (a==1 && b==3) print(x*y)
         if (a==1 && b==4) print(x*y*z)
         if (a==2 && b==3) print(y)
         if (a==2 && b==4) print(y*z)
         if (a==3 && b==4) print(z)
    }

    return 0;
}