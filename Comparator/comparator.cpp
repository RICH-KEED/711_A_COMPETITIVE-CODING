#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

bool comp(int a,int b)
{
    if(a%4<b%4) return true;
    if(a%4>b%4) return false;
    if((a%4)%2==0&&(b%4)%2==0) return a>b;
    if((a%4)%2!=0&&(b%4)%2!=0) return a<b;
    return (a%4)%2==0;
}
int main()
{
    vector<int> v{5, 2, 9, 1, 5, 6,4,8,2,3};
    sort(v.begin(),v.end(),comp);
    for(int i : v)
        cout << i << " ";
}