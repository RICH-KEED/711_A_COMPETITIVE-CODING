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
        long long n,x,y;
        cin>>n>>x>>y;
        long long answer=0;
        vector<long long> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            answer+=(arr[i]/x)*y;
        }

        long long final=0;

        for(int i=0;i<n;i++)
        {
            long long curr=arr[i]+answer-(arr[i]/x)*y;
            final=max(final,curr);
        }
        v.push_back(final);


    }
    for(long long i=0;i<v.size();i++)
    {
        cout<<v[i]<<endl;
    }
    
}