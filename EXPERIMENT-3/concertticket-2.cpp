#include<iostream>
#include<vector>
#include<algorithm>
#include<set>

using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    multiset<int> t;
    
    for (int i = 0; i < a; i++)
    {
        int x;
        cin >> x;
        t.insert(x);
    }

    vector<int> c(b);
    for (int i = 0; i < b; i++)
    {
        cin >> c[i];
    }

    for(int i = 0; i < b; i++)
    {
        auto it = t.upper_bound(c[i]);
        if (it != t.begin()) {
            --it;
            cout << *it << " ";
            t.erase(it);
        } else {
            cout << "-1 ";
        }
    }
}
