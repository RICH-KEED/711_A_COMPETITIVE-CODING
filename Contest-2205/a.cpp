#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<vector<int>> answers;

    while(t--) {
        int n;
        cin >> n;

        vector<int> p(n);
        for(int i = 0; i < n; i++) cin >> p[i];

        
        int mx = 0, first_ugly = -1;
        for(int i = 0; i < n; i++) {
            mx = max(mx, p[i]);
            if(mx == i + 1 && i + 1 != n) {
                first_ugly = i;
                break;
            }
        }

        
        if(first_ugly != -1) {
            swap(p[first_ugly], p[n - 1]);
        }

        answers.push_back(p);
    }

    for(auto &perm : answers) {
        for(int i = 0; i < perm.size(); i++) {
            cout << perm[i] << " \n"[i == (int)perm.size() - 1];
        }
    }

    return 0;
}