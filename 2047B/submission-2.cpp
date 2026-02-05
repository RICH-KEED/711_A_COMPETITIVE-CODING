#include<iostream>
#include <unordered_map>
#include<vector>
#include<algorithm>
using namespace std;


string checkpermutation(int n,string s)
{
    unordered_map<char,int> freq;
    for(char c : s)
    {
        freq[c]++;
    }
    
    vector<pair<int,char>> v;

    for(auto i:freq)
    {
        v.push_back({i.second,i.first});
    }
    sort(v.begin(),v.end());

    char minchar=v[0].second;
    char maxchar=v.back().second;

    for(int i = 0;i<n;i++)
    {
        if(s[i]==minchar)
        {
            s[i]=maxchar;
            break;
        }
    }
    return s;
    
}

int main()
{
    int n;
    cin>>n;
    int a;
    string b;
    vector<string> results;
    for(int i=0;i<n;i++)
    {
        cin>>a>>b;
        string result = checkpermutation(a,b);
        results.push_back(result);
    }
    for (string res : results) {
        cout << res << endl;
    }
}