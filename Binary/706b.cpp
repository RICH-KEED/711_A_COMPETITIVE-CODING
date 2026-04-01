#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> shops;
    vector<int> prices;
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        shops.push_back(x);
    }
    int t;
    cin>>t;

    while(t--)
    {
        int x;
        cin >> x;
        prices.push_back(x);
    }

    sort(shops.begin(), shops.end());

    for(int i  = 0;i<prices.size();i++)
    {
        int low = 0, high = shops.size() - 1;
        int ans = -1;
        while(low<=high)
        {
            int mid = low+(high-low)/2;
            if(shops[mid] <= prices[i])
            {
                ans = mid;
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        if(ans==-1)
        {
            cout<<0 <<endl;
        }
        else
        {
            cout<<ans+1<<endl;
        }
    }
}