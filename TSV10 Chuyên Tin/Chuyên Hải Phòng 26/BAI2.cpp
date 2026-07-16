#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cctype>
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

const ll MOD = 1e9 + 7;

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; getline(cin, s);
    ll res = 0, num = 0;
    bool check = false;

    for (char c : s) {
        if (isdigit(c)) {
            num = (num*10 + (c-'0'))% MOD;
            check = true;
        }
        else {
            if (check) {
                res = (res + num) % MOD;
                num = 0; check = false;
            }
        }
    }
    if (check) res = (res+num)%MOD;
    cout << res <<" \n";
    return 0;
}