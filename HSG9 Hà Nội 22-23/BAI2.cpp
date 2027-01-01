#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>
#include <set>

using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define acc(x) accumulate(all(x), 0LL)

int32_t main() {
    freopen("MM.INP", "r", stdin);
    freopen("MM.OUT", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    cin >> s;

    int n = s.size();
    int num = 0;bool f=false;
    set<int> a;

    for (int i = 0; i < n;++i) {
        char c = s[i];
        if (isdigit(c)) {
            num = 10*num + (c-'0');
            f=true;
        }else {
            if (f == true)
            {a.insert(num);num=0;f=false;}
        }
    }
    if (f==true) {a.insert(num);}cout<< a.size() << "\n";
    
    return 0;
}