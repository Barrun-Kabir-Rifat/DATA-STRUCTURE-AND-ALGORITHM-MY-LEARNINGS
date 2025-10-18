#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int>p;
    p={3,7};
    cout<<p.first<<" "<<p.second<<endl;
   pair<int,int>&p1=p;
  p1.first=5;
  p1.second=10;
   cout<<p1.first<<" "<<p1.second<<endl;
   pair<int,int>p_arr[3];
   p_arr[0]={1,2};
   p_arr[1]={2,3};
   p_arr[2]={3,4};
   swap(p_arr[0],p_arr[2]);
   for(int i=0;i<3;i++)
   {
    cout<<p_arr[i].first<<" "<<p_arr[i].second<<endl;
   }
}