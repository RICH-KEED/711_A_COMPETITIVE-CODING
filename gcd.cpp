#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;

const int MOD = 1e9+7;

long long mod_pow(long long a, long long b,long long c, long long mod) {
    if (a == 0 && b == 0 && c == 0) return 1;
    long long res = 1;
    b = pow(b,c);
    a %= mod;
    while (b > 0) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod-1;
        b >>= 1;
    }
    return res;
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        long long a, b,c;
        cin >> a >> b >> c;
        cout << mod_pow(a, b,c, MOD) << '\n';
    }
    return 0;
}