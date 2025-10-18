#include<bits/stdc++.h>
using namespace std;
int main()
{
   long long int n,c,a,b;
    cin>>n>>c;
    vector<pair<long,long>>v;
    for(int i=0;i<n;i++)
    {
      cin>>a>>b;
      v.push_back({a,b});
    } 
    sort(v.begin(),v.end());
   long long int quantity=0,sum=0;
   
    for(int i=0;i<n;i++)
    {
        while(v[i].second--)
        {
         if(quantity<c)
         {
        quantity=quantity+1;
        sum=sum+v[i].first;
         }
        }
      
    }
    cout<<sum;
    cout<<"\n";
   return 0;
}