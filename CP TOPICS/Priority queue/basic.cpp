#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  
int main()
{
   queue<int>q;
   q.push(4);
   q.push(3);
   cout<<q.front()<<" ";
  q.pop();
  cout<<q.front()<<en;
// in priority queue after pushing if the value is
// greater then it will come front , it will be sorted in priority queue
  
priority_queue<int>pq; //(max heap,will be rearranged in increasing order
pq.push(7);
pq.push(2);
pq.push(8);
cout<<pq.top()<<en;
pq.pop();
cout<<pq.size()<<en;
//min heap,to rearrange the data in ascending order
priority_queue<int,vector<int>,greater<int>>pq1;
pq1.push(7);
pq1.push(2);
pq1.push(8);
cout<<pq1.top()<<en;
priority_queue<pair<int,int>>pq2;
vector<int>v={1,3,7,3,2,2,1,7};
// sorting according to frequency in descending order
return 0;
}