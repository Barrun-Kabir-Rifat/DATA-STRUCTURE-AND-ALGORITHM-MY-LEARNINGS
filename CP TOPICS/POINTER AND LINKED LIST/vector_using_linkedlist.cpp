
/* Allah is the best planner.He knows everything*/

#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define fast()                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod = 1e9 + 7;
int size = 0;
// push_back,push_front,back(),front(),pop_back(),pop_front();

class node
{
public:
    int data;
    node *prev;
    node *next;

    node()
    {
        data = 0;
        prev = NULL;
        next = NULL;
    }
    node(int data)
    {

        this->data = data;
        prev = NULL;
        next = NULL;
    }
};

class Vector
{
public:
    node *head;
    node *tail;

    Vector()
    {
        node *newNode = new node();
        head = newNode;
        tail = head;
    }
    void push_back(int data)
    {
        if (size == 0)
        {
            node *newNode = new node(data);
            head = newNode;
            tail = head;
            size++;
        }
        else
        {
            node *newNode = new node(data);
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
            size++;
        }
    }
    void push_front(int data)
    {
        if (size == 0)
        {
            node *newNode = new node(data);
            head = newNode;
            tail = head;
            size++;
        }
        else
        {
            node *newNode = new node(data);
            head->prev = newNode;
            newNode->next = head;
            head = newNode;
            size++;
        }
    }
    void Size()
    {
        cout << size << en;
    }
    int front()
    {
        if (size == 0)
        {
            cerr << "vector is empty " << en;
            return -1;
        }
        else
        {
            return head->data;
        }
    }
    int back()
    {
        if (size == 0)
        {
            cout << "vector is empty " << en;
            return -1;
        }
        else
        {
            return tail->data;
        }
    }

    void print()
    {
        if (size == 0)
        {
            cout << "Vector is empty " << en;
            return;
        }
        node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << en;
    }

    void pop_back()
    {
        if (size == 0)
        {
            cerr << "vector is empty " << en;
        }
        else
        {
            tail = tail->prev;
            tail->next = NULL;
            size--;
        }
    }

    void pop_front()
    {
        if (size == 0)
        {
            cout << "Vector is empty" << en;
        }
        else
        {
            head = head->next;
            head->prev = NULL;
            size--;
        }
    }
    void push_anywhere(int position,int data)
    {
        if(position==1)
        {
            push_front(data);
            return;
        }
        else
        {
            node* newNode=new node(data);
            int ct=1;
            node* temp=head;
            while(ct<position-1)
            {
                temp=temp->next;
                ct++;
            }
            newNode->next=temp->next;
             temp->next=newNode;
            newNode->prev=temp;
            
        }
    }
};

int main()
{
    Vector v;
    v.push_back(4);
    v.push_back(5);
    v.push_front(1);
    v.push_front(11);
    v.push_back(7);
    cout << v.back() << en;
    cout << v.front() << en;
    v.print();
    v.pop_front();
    v.print();
    v.pop_back();
    v.print();
    v.push_anywhere(3,100);
    v.print();
    // v.Size();
    return 0;
}

/*RIfAt*/