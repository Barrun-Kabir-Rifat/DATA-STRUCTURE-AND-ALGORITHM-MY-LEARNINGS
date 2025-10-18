#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  
int main()
{

    // //memory allcation dynamically 
    //   int *p =new int;

    //   //input the value;
    //   cin>>*p;

    //   //output the value;
    //   cout<<*p<<en;

    //    int *arr=new int[5];  //arr[5]
    //    int *temp=arr;
    //    for(int i=0;i<5;i++)
    //    {
    //       cin>>*arr;
    //       arr++;
    //    }
    //    arr=temp;
    //    arr[3]=777;
    //    for(int i=0;i<5;i++)
    //    {
    //     cout<<arr[i]<<" ";
    //    }


    //    //another way to implement 1d array 

    //    int *arr2=new int[5];
    //    for(int i=0;i<3;i++)
    //    {
    //     cin>>*(arr+i);
    //    }
    //    for(int i=0;i<3;i++)
    //    {
    //     cout<<*(arr+i)<<en;
    //    }

    //2d array in pointer

       

    // int ** arr3=new int* [3];
    // for(int i=0;i<3;i++)
    // {
    //     arr3[i]=new int [3];
    // }

    // for(int i=0;i<3;i++)
    // {
    //     for(int j=0;j<3;j++)
    //     {
    //         cin>>*(arr3[i]+j);
    //     }
    // }
    // for(int i=0;i<3;i++)
    // {
    //     for(int j=0;j<3;j++)
    //     {
    //         cout<<*(arr3[i]+j);
    //     }
    // }


//3d array allocation
int ***arr4=new int**[2];
for(int i=0;i<2;i++)
{
    arr4[i]=new int*[2];
    for(int j=0;j<2;j++)
    {
     arr4[i][j]=new int[2];
    }
}
for(int i=0;i<2;i++)
{
    for(int j=0;j<2;j++)
    {
        for(int k=0;k<2;k++)
        {
            cin>>*(*(*(arr4+i)+j)+k);
        }
       
    }
   
}
for(int i=0;i<2;i++)
{
    for(int j=0;j<2;j++)
    {
        for(int k=0;k<2;k++)
        {
            cout<<*(*(*(arr4+i)+j)+k)<<" ";
        }
        cout<<en;
    }
    cout<<en;
    cout<<en;
}
   return 0;
}