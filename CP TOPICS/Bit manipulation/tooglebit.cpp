#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  
int main()
{
   int num=10000;
   int k=0;
//    to toggle the kth bit 
int x=(num^(1<<k));
cout<<x<<en;
  k=1;
//set the kth bit
 x=(num|(1<<k));
 cout<<x<<en;

//  find out x% (2^k)
// ans will be find out by x&((1<<k)-1)

   return 0;
}