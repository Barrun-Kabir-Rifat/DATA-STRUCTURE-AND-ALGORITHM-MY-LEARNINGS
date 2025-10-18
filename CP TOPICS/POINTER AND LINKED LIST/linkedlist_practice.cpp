
/* Allah is the best planner.He knows everything*/

#include<bits/stdc++.h>
using namespace std;

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod=1e9+7;  

class node{
    public:
      int data;
      node* next;
        node(int data)
        {
            this->data=data;
            this->next=NULL;
        }
      
};
  void push_front(node* &head,int data)
  {
    node* temp=new node(data);
    temp->next=head;
    head=temp;
  }
  void push_back(node* &tail,int data)
  {
    node* temp=new node(data);
    tail->next=temp;
    tail=temp;
  }
 void print(node* &head)
  {
      node* temp=head;
      while(temp!=NULL)
      {
        cout<<temp->data<<" ";
        temp=temp->next;
      }
      cout<<endl;
  }
  void insertAtMiddle(node* &head,int position,int data,node* &tail)
  {
        node* temp=head;
        int ct=1;
        if(position==1)
        {
            push_front(head,data);
        }
        
        else
        {
            
            while(ct<position-1)
            {
                temp=temp->next;
                ct++;
            }
            //insertin at the end
            if(temp->next==NULL)
            {
             push_back(tail,data);
             return ;
            }
            node * middle=new node(data);
            middle->next=temp->next;
            temp->next=middle;
            
        }
  }
int main()
{
    node*  node1=new node(5);
    node* head=node1;
    node* tail=node1;
    cout<<node1->data<<en;
    cout<<node1->next<<en;
    push_front(head,7);
    push_front(head,44);
    cout<<head->data<<en;
       print(head);
       push_back(tail,99);
       push_back(tail,100);
       print(head);
       //insertAtMiddle(head,3,88,tail) ;
      // print(head);
       insertAtMiddle(head,6,111,tail);
       print(head);
       cout<<head->data<<" "<<tail->data<<en;
   return 0;
}

/*RIfAt*/