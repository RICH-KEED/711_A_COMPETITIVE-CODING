#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    vector<int> ans;

    while (t--)
    {
        string x;
        cin >> x;

        int sum = 0;
        for (char c : x)
            sum += (c - '0');

        if (sum <= 9)
        {
            ans.push_back(0);
            continue;
        }

        int excess = sum - 9;
        vector<pair<int,int>> digits;

        for (int i = 0; i < x.size(); i++)
            digits.push_back({x[i] - '0', i});

        sort(digits.begin(), digits.end(), greater<>());

        int moves = 0;

        for (auto &p : digits)
        {
            int reduction = (p.second == 0) ? (p.first - 1) : p.first;
            excess -= reduction;
            moves++;

            if (excess <= 0)
                break;
        }

        ans.push_back(moves);
    }

    for (int x : ans)
        cout << x << "\n";

    return 0;
}