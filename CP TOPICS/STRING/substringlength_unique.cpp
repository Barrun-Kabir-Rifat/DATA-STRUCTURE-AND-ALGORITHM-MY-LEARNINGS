#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
typedef long long int ll;
typedef unsigned long long int ull;
int main()
{
  string str;
  cin>>str;
  set<char>st;
 int start=0;
 int end=0;
 int len;
 int mxlen=0;
 while(start<str.size())
 {
    auto it=st.find(str[start]);
    if(it==st.end())
    {
      len=(start-end)+1;
      mxlen=max(mxlen,len);
      st.insert(str[start]);
      start++;
    }
    else
    {
        st.erase(str[end]);
        end++;
    }
 }
 cout<<mxlen<<endl;
   return 0;
}