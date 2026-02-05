#include<iostream>
#include <unordered_map>
#include<vector>
using namespace std;

int maxprize(int a,int b,int c)
{
    unordered_map<int,int> mp;
    int mx = 0;
    for(int i =0;i<a;i++)
    {
        int temp = (b+i*c)%a;
        if(mp.find(temp)==mp.end())
        {
            mp[temp]++;
        }
        else{
            return mx;
        }
        mx = max(temp,mx);
    }
    return mx;
}

int main()
{
    int n;
    cin >> n;
    vector<int> results;
    for (int i = 0; i < n; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        int result = maxprize(a, b, c);
        results.push_back(result);
    }
    for (int res : results) {
        cout << res << endl;
    }
}