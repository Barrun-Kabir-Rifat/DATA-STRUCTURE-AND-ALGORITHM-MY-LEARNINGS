#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
void solve()
{
}
int main()
{
    vector<int>v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(1);
    v.push_back(2);
    sort(v.begin(),v.begin()+3);
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
   return 0;
}