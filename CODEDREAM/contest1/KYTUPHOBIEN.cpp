#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
#define ll long long

const int MAXN = 2e5+67;

int cnt[26][MAXN];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    getline(cin, s);
    int n = s.size();

    for (int i = 0; i<n; ++i) {
        for (int j = 0; j < 26; ++j) cnt[j][i+1] = cnt[j][i];
        cnt[s[i]-'a'][i+1]++;
    }
    int q; cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;

        int ch = 0;
        int ap = -1;

        for (int i = 0; i < 26; ++i ){
            int s = cnt[i][r] - cnt[i][l-1];
            if (s > ap) {
                ch = i;
                ap = s;
            }
        }
        char c = char(ch+'a');
        cout << c << " " << ap << "\n";
    }
    return 0;
}