#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
int primecheck(int n)
{
    if(n==1)
    {
        return 0;
    }
  for(int i=2;i<=sqrt(n);i++)
  {
    if(n%i==0)
    {
        return 0;
    }
  }
  return 1;
}

int main()
{
    int prime[1000]={0},j=0,ct=0;
    for(int i=2;i<=3000;i++)
    {
       if(primecheck(i)==1)
       {
         prime[j]=i;
         j++;
         ct++;
       }
    }
    int n;
    cin>>n;
    int count=0,flag=0;
    j=0;
    for(int i=6;i<=n;i++)
    {
        count=0;
    for(j=0;j<ct;j++)
    {
        if(i%prime[j]==0)
        {
            count++;
        }
    }
    if(count==2)
    {
        flag++;
    }
    }
    cout<<flag<<endl;
   return 0;
}