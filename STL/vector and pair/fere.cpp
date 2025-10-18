#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    for(int i=0;i<str.size()-1;i++)
    {
        if(str[i]==str[i+1])
        {
           str.erase(i,1);
           i--;
        }
    }
   
    map<char,int>mp;
    for(int i=0;i<str.size();i++)
    {
        mp[str[i]]++;
    }
    int flag=0;
    for(auto it:mp)
    {
        if(it.second>1)
        {
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
   return 0;
}