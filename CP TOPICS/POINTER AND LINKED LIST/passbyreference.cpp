#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

void pointer(int &a)
{
    a=10;
}

  
int main()
{
   int a=6;
   pointer(a);
   cout<<a<<en;

   int arr[]={1,3,5,6};
   int* ptr=&arr[0];
   cout<<*arr<<en;
   ptr+=2;
   cout<<*ptr<<en;
   

   return 0;
}