#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<int> a(n);
    for (int i =0 ;i <n; ++i) cin >> a[i];

    int highest = -1;
    int cnt = 0;
    for (int i = n-1; i >=0 ; --i) {
        if (a[i] > highest) {
            highest = a[i];
            cnt++;
        }

    }
    cout << cnt << "\n";
    return 0;
}