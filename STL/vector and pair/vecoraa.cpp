#include<bits/stdc++.h>
using namespace std;
void printvector(vector<int>v)
{
    cout<<"SIZE: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    
    cout<<endl;
}
int main()
{
    vector<int>v(10,5);
    v.push_back(0);
    printvector(v);
    
}