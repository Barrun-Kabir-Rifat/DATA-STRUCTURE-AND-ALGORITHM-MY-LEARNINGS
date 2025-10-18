#include<bits/stdc++.h>
using namespace std;
void printvector(vector<string>&v)
{
    cout<<"Size= "<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
  
    cout<<endl;
}
int main()
{
    vector<string>v;
    int i,n;
    cin>>n;
    for(i=0;i<n;i++)
    {
        string str;
        cin>>str;
      v.push_back(str);
    }
    printvector(v);
    
   return 0;
}