#include<iostream>
#include<vector>
#include<bits/stdc++.h>
#include<cmath>
using namespace std;
int main()
{
    int t;
    std::cin >> t;
    vector<int> ans;
    while (t--)
    {
        int n, m,d;
        cin>> n >> m >> d;
        int temp = ceil(n/(floor(d/m)+1));
        ans.push_back(temp);
    }
    for(int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << endl;
    }
}