#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
typedef long long int ll;
typedef unsigned long long int ull;
  
void solve()
{
  
}
  
int main()
{
  string str;
  cin>>str;
  string s;
  cout<<"Enter the substring:";
  cin>>s;
  cout<<"Substring starts:"<<str.find(s)<<endl;;
  cout<<str.substr()<<endl;
//  str.insert(0,"Rifat");
  cout<<str<<endl;
  //cout<<str.find("Rifat")<<endl;
  for(int i=0;i<str.size();i++)
  {
    for(int j=0;j<str.size()-1;j++)
    {
        cout<<str.substr(i,j+1)<<endl;
    }
  }
   return 0;
}

