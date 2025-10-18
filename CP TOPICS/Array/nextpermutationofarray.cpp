
/* Allah is the best planner.He knows everything*/

#include<bits/stdc++.h>
using namespace std;

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod=1e9+7;  
  
vector<int> nextGreaterPermutation(vector<int> &a) {
    // Write your code here.
    int ind=-1;
    for(int i=a.size()-2;i>=0;i--)
    {
        if(a[i]<a[i+1])
        {
            ind=i;
            break;
        }

    }
    if(ind==-1)
    {
        reverse(a.begin(),a.end());
        return a;
    }
    for(int i=a.size()-1;i>ind;i--)
    {
        if(a[ind]<a[i])
        {
            swap(a[ind],a[i]);
            break;
        }
    }
    reverse(a.begin()+ind+1,a.end());
    return a;
    
}



int main()
{

 
 
 ll n;
cin>>n;
vector<int>arr(n);

for(int i=0;i<n;i++)
{
cin>>arr[i];
}
   
vector<int>ans=nextGreaterPermutation(arr);
for(auto it:ans)
{
    cout<<it<<" ";
}
cout<<en;
   return 0;
}

/*RIfAt*/