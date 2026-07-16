#include <bits/stdc++.h>
using namespace std;
#define ll long long

int sumDigit (int x)
{
    int res = 0;
    while (x>0) {
        res += x%10;
        x /= 10;
    }
    return res;
}

bool isPrime (int x) 
{
    if (x<2) return false;
    if (x<4) return true;
    if (x%2==0||x%3==0) return false;
    for (int i = 5; i*i <= x; i+=6) {
        if (x % i == 0 || x % (i+2) == 0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n; int cnt = 0;
    for (int i = 1; i <= n; i++) {
        int sum = sumDigit(i);
        if (isPrime(sum) && i % sum == 0) cnt++;
    }
    cout << cnt << "\n";
    return 0;
}