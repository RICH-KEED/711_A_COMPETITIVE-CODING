#include <bits/stdc++.h>
using namespace std;

int main()
{


    int t;
    cin >> t;

    vector<string> results;

    while (t--)
    {
        int n, m;
        cin >> n >> m;

        int maxv = n + m + 5;

        vector<int> present(maxv, 0);
        vector<int> divisible(maxv, 0);

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            present[a[i]] = 1;
        }

    
        for (int i = 1; i < maxv; i++)
        {
            if (present[i])
            {
                for (int j = i; j < maxv; j += i)
                    divisible[j] = 1;
            }
        }

        long long aliceMoves = 0;

        for (int i = 0; i < m; i++)
        {
            int y;
            cin >> y;

            if (divisible[y])
                aliceMoves++;
        }

        if (aliceMoves > m - aliceMoves)
            results.push_back("Alice");
        else
            results.push_back("Bob");
    }

    for (auto &res : results)
        cout << res << "\n";

    return 0;
}