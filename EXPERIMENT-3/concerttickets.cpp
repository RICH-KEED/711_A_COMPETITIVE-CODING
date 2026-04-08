#include<bits/stdc++.h>

using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    vector<int> t(a);
    for (int i = 0; i < a; i++)
    {
        cin >> t[i];
    }

    vector<int> c(b);
    for (int i = 0; i < b; i++)
    {
        cin >> c[i];
    }

    sort(t.begin(), t.end());

    // for(int i = 0;i<a;i++)
    // {
    //     cout<<t[i]<<" ";
    // }
    
    for(int i = 0; i < b; i++)
    {
        auto it = upper_bound(t.begin(), t.end(), c[i]);
        if (it != t.begin()) {
            --it;
            cout << *it << " ";
            t.erase(it);
        } else {
            cout << "-1 ";
        }
    }
}
