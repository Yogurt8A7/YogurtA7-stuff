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

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int cost;
    int d, t; cin >> d >> t;
    if (t==2) {
        if (d<=5)  cost = d*6000;
        else  cost = 5*6000+(d-5)*5000;
    }
    else {
        if (d<=5)  cost = d*6000-2000;
        else  cost = 5*6000+(d-5)*5000-2000;
    }
    print(cost)
    return 0;
}