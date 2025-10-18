#include<bits/stdc++.h>
using namespace std;
void printvector(vector<int>v)
{
    cout<<"Size= "<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}
int main()
{
    vector<int>v;
    v.push_back(5);
    v.push_back(6);
    v.pop_back();
    printvector(v); 
   return 0;
}