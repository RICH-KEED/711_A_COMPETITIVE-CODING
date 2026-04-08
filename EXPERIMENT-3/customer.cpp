#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<pair<int,int>> v;
    int t = n;
    while(t--)
    {
        int a,b;
        cin>>a>>b;

        v.push_back({a,b});
    }

    sort(v.begin(),v.end());

    int ans = 0;

    int mini= v[0].first;

    int maxi = INT_MIN;

    for(int i = 0;i<n;i++)
    {
        if(maxi<v[i].second)
        {
            maxi=v[i].second;
        }
    }

    // cout<<mini<<" "<<maxi<<endl;

    while(maxi>=mini)
    {
        int count = 0;
        for(int j = 0;j<n;j++)
        {
            if(v[j].first<=mini && v[j].second>=mini)
            {
                count++;
            }
        }
        ans = max(ans,count);
        mini++;
    }

    cout<<ans;
    
}