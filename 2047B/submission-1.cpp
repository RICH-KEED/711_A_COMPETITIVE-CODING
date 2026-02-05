#include<iostream>
#include <unordered_map>
#include<vector>
using namespace std;


string checkpermutation(int a,string b)
{
    char maxchar=b[0];
    unordered_map<char,int> freq;
    for(char c : b)
    {
        freq[c]++;
        if(freq[c]>freq[maxchar])
        {
            maxchar=c;
        }
    }  

    for(int i = 0;i<a;i++)
    {
        if(b[i]!=maxchar)
        {
            b[i]=maxchar;
            break;
        }
    }
    return b;
    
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