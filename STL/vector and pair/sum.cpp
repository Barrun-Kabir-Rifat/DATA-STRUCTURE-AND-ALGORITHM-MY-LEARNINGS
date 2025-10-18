#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,i;
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int sum=0;
    for(i=0;i<n;i++)
    {
       if(i%2==0)
       {
        if(i==n-1||i==n-2)
        {
           sum=sum+arr[i];
        cout<<arr[i];
        }
        else
        {
        sum=sum+arr[i];
        cout<<arr[i]<<"+";
        }
       }
    }
    cout<<"="<<sum;

   return 0;
}