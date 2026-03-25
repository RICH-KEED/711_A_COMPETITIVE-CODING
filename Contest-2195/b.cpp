#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

string solve(vector<int> &v)
{
    int n = v.size();
    unordered_map<int, vector<int>> mp;

    for (int i = 0; i < n; i++)
    {
        int x = i + 1;
        while (x % 2 == 0)
            x /= 2;
        mp[x].push_back(i);
    }

    for (auto &p : mp)
    {
        vector<int> idx = p.second;
        vector<int> val;

        for (int i : idx)
            val.push_back(v[i]);

        sort(idx.begin(), idx.end());
        sort(val.begin(), val.end());

        for (int i = 0; i < idx.size(); i++)
            if (val[i] != idx[i] + 1)
                return "NO";
    }

    return "YES";
}

int main()
{
    vector<string> results;
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        results.push_back(solve(v));
    }

    for (const string &s : results)
        cout << s << endl;

    return 0;
}
