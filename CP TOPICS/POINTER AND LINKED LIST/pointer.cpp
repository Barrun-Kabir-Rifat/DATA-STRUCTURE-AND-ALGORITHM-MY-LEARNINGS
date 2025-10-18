#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

   
int main()
{
    int a=5;
    int* ptr=&a;
    cout<<ptr<<en;
    int** parent_ptr=&ptr;
    cout<<parent_ptr<<en;
    cout<<&ptr<<en;
     int b=**parent_ptr;
    //de refereincing
    cout<<*ptr<<en;
    cout<<*parent_ptr<<en;
    //de_referencing 
    cout<<**parent_ptr<<en;
    cout<<b<<en;  
   
   return 0;
}