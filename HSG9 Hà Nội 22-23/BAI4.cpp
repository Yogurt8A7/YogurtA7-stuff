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
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<ll> a(n),b(n),p(n+1,0);
    for(int i = 0; i<n;++i) {
        cin >> a[i] >> b[i];
    }
    sort(all(b));
    for(int i =1;i<=n;++i) p[i]=p[i-1]+b[i-1];

    


    
    return 0;
}