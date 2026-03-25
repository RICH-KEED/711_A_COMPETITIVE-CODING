#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    
    int t;
    cin >> t;
    vector<int>ans;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        if (n == 0) {
            cout << 0 << "\n";
            continue;
        }

        int c = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != s[(i + 1) % n]) {
                c++;
            }
        }

        ans.push_back(min(c + 1, n));
    }
    for (int x : ans) {
        cout << x << "\n";
    }
    return 0;
}