#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  
int main()
{
   vector<int>v={1,3,4,3,4,7,2,7,3};
   priority_queue<pair<int,int>>pq;
   map<int,int>mp;
   //sorting accordign to the frequence of value in ascending order
  
  // we are inserting value negatively 

  
   for(auto it:v)
   {
    mp[it]++;
   }
   for(auto it:mp)
   {
    pq.push({-it.second,-it.first});
   }
   while(!pq.empty())
   {
     cout<<-pq.top().second<<"->"<<-pq.top().first<<en;
     pq.pop();
   }
   return 0;
}