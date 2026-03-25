#include<iostream>
#include<vector>
using namespace std;

string check67(vector<int> &a)
{
    int n = a.size();
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 67)
            return "YES";
    }
    return "NO";
}

int main()
{
    int t;
    cin >> t;
    vector<string> ans;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        ans.push_back(check67(a));
    }
    for (auto i : ans)
        cout << i << endl;
    
}