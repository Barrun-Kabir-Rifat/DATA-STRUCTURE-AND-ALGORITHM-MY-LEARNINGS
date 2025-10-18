#include<bits/stdc++.h>
using namespace std;
void printvector(vector<int>&v)
{
    cout<<"Size= "<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    v.push_back(0);
    cout<<endl;
}
int main()
{
    vector<int>v;
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    vector<int>v2=v;
    printvector(v);
    printvector(v);
    printvector(v2);
    printvector(v);

   return 0;
}