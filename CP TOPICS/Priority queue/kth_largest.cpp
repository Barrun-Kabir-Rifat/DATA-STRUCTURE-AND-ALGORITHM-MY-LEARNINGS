#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  //after inserting element no 3 what is the largest element print it and remveit from the vector

int main()
{
   vector<int>v={1,4,2,7,3,9};
   int k=3;
   priority_queue<int>pq;
    for(auto it:v)
    {
      pq.push(it);
      if(pq.size()==k)
      {
        cout<<pq.top()<<" ";
          pq.pop();
      }
    }
   return 0;
}