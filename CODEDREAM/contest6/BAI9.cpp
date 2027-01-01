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

bool check(int d, const vector<int> &a, int k) {
    int cnt = 1;
    int val = a[0];
    for (int i = 1; i < a.size(); ++i) {
        if (a[i] - val >= d) {
            cnt++;
            val = a[i];
        }if(cnt>=k)return true;
    }return false;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for(auto&x:a) cin >> x;
    sort(all(a));
    int low = 1, high = 1e9, ans =0;
    while (low<=high) {
        int mid = (low+high)/2;
        if(check(mid,a,k)) {
            ans=mid;
            low = mid+1;
        }else high = mid-1;
    }cout << ans << "\n";

    return 0;
}