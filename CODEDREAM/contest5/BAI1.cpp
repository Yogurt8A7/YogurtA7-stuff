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

    vector<int> a(n);
    for (auto &x:a)cin>>x;

    while(q--){
        int x;
        cin >> x;

        auto l = lower_bound(all(a),x);
        auto u = upper_bound(all(a),x);
        if (l == u) {
            cout << "-1 -1\n";
        }
        else {
            cout << l-a.begin()+1<<" " << u-a.begin() << "\n";
        }
    }

	return 0;	
}