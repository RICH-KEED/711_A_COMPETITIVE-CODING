#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;


bool comp(pair<int,int> a,pair<int,int> b)
{
    if(a.second <b.second) return true; 
    if(a.second>b.second) return false;
    
}

int main()
{
    int t;
    cin>>t;
    int movies = t;
    vector<pair<int,int>> v;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        v.push_back({a,b});
    }
    sort(v.begin(),v.end(),comp);

    int time =0,watch = 0;
    for(int i = 0;i<movies;i++)
    {
        if(v[i].first >= time)
        {
            watch++;
            time = v[i].second;
        }
    }
    cout<<watch<<endl;
    return 0;
    
}