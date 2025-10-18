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
  int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++)
  {
    cin>>arr[i];
  }
  set<int>st;
 int start=0;
 int end=0;
 int len;
int mxlen=0;
 while(start<n)
 {
    auto it=st.find(arr[start]);
    if(it==st.end())
    {
      len=(start-end)+1;
      mxlen=max(mxlen,len);
      st.insert(arr[start]);
      start++;
    }
    else
    {
        st.erase(arr[end]);
        end++;
    }
 }
 cout<<mxlen<<endl;
   return 0;
}