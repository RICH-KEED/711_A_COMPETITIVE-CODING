#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int t;
    cin>>t;
    vector<string> v;
    while(t--)
    {
        
        long long x,y;
        cin>>x>>y;
        long long value = x - 2*y;
        if(value >= 0 && value % 3 == 0 && x >= -4*y)
        {
            v.push_back("YES");
        }
        else
        {
            v.push_back("NO");
        }
    }
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<endl;
    }
}