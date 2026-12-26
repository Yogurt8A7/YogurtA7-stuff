#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define all(x) (x).begin(),(x).end()

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n,q;
    cin >> n >> q;

    vector<ll> a(n);
    for(auto &x:a)cin>>x;

    sort(all(a));
    while (q--) {
        int x;
        cin >> x;

        auto idx = upper_bound(all(a),x);
        cout << idx - a.begin() << "\n";
    }
    

	return 0;	
}