#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
void solve()
{
    priority_queue<int>pq;
      int q;
      cin>>q;
      while(q--)
      {
        int ty;
        cin>>ty;
        if(ty==1)
        {
            int a;
            cin>>a;
        }
        else
        {
            int a=pq.top();
            a=a*-1;
            pq.pop();
            cout<<"Query output ->>"<<a<<endl;
        }
      }
}
int main()
{
    solve();
   return 0;
}