#include<iostream>
#include <unordered_map>
#include<vector>
using namespace std;


vector<int> constructPermutation(int n) {
    if (n == 2 || n == 3) {
        return {-1};
    }
    vector<int> permutation(n);
    int index = 0;
    for (int i = 2; i <= n; i += 2) {
        permutation[index++] = i;
    }
    for (int i = 1; i <= n; i += 2) {
        permutation[index++] = i;
    }
    return permutation;
}

int main()
{
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> ans = constructPermutation(n);

        if (ans.size() == 1 && ans[0] == -1) {
            cout << -1 << endl;
        } 
        else {
            for (int i = 0; i < n; ++i) {
                cout << ans[i] << (i == n - 1 ? '\n' : ' ');
            }
        }
    }
    return 0;
}