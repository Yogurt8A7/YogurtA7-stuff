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
    
    freopen("TG.INP","r",stdin);
    freopen("TG.OUT","w",stdout);

    int n;
    cin >> n;
    while(n--) {
        int t;
        cin >>t;

        if (0<=t && t < 10) cout<<"08:0"<<t<<"\n";
        else if (t<60) cout << "08:"<<t<<"\n";
        else if (t==60) cout << "09:00\n";
        else if (t<70) cout << "09:0"<<t%60 << "\n";
        else cout << "09:"<<t%60 << "\n";
    }
    
    return 0;
}