#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    int cnt = 0;
    while (n--) {
        string s; 
        cin >> s;

        if ((s[s.size()-1] - '0')%5 == 0) {
            int sum = 0;
            for (char c:s) {
                sum += c - '0';
            }
            if (sum%5==0) cnt++;
        }
        else cnt+=0;
    }
    cout << cnt << "\n";
    return 0;
}