#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main()
{
    int t;
    cin >> t;

    string output = "";

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> f(n);
        for (int i = 0; i < n; i++)
            cin >> f[i];

        vector<long long> a(n);

        for(int i = 1; i <= n - 2; i++)
            a[i] = (f[i+1] - 2*f[i] + f[i-1]) / 2;

        long long T = (f[0] + f[n-1]) / (n - 1);

        long long sum = 0;
        for(int i = 1; i <= n - 2; i++)
            sum += a[i];

        long long asum = 0;
        for(int i = 1; i <= n - 2; i++)
            asum += a[i] * i;

        a[n-1] = (f[0] - asum) / (n - 1);
        a[0] = T - (sum + a[n-1]);

        for (int i = 0; i < n; i++)
            output += to_string(a[i]) + " ";

        output += "\n";
    }

    cout << output;
}
