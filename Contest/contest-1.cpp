#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<long long> v;
    long long t;
    cin>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        long long ans;
        if(b==1)
        {
            ans = 0;
        }
        else
        {
            ans = a/b*(b-1)+a%b;
        }
        v.push_back(ans);
    }
    for(long long i=0;i<v.size();i++)
    {
        cout<<v[i]<<endl;
    }
}