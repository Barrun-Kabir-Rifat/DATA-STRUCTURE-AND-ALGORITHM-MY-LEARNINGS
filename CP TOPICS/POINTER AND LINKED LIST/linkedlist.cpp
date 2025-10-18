// our task is to create a vector now
#include<bits/stdc++.h>
using namespace std;

class Node {
    public:
        int value;
        Node* next;
        Node* prev;
    Node() {
        value = INT_MIN;
        next = NULL;
        prev = NULL;
    }
    Node(int value) {
        this->value = value;
        next = NULL;
        prev = NULL;
    }


    // void setNext(Node* next) {
    //     this->next = next;
    // }


    // void setPrev(Node* prev) {
    //     this->prev = prev;
    // }

    // void setValue(int value) {
    //     this->value = value;
    // }

};

class Vector {
    public:
        Node* head;
        Node* tail;
        int Size = 0;
    Vector() {
        head = new Node();
        tail = head;
        Size = 0;
    }

    // tail = 'banani'
    // newNode = 'shewrapara'
    // tail-next = newnode = 'shewrapara'
    // newPrev->prev = tail = 'banani'
    // tail = 'shewrapara'
    void push_back(int value) {
        if(Size == 0) {
            Node* newNode = new Node(value);
            head = tail = newNode;
        }
        else {
            Node* newNode = new Node(value);
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        Size++;
    }
    void pop_back() {
        if(Size == 0) {
            cerr << "vector is empty, so your can't pop" << endl;
            return; // vector is empty so nothing to pop
        }
        tail = tail->prev;
        tail->next = NULL;
        Size--;
    }
    int back() {
        if(Size == 0) {
            cerr << "vector is empty, so your can't pop" << endl;
            return -1;
        }
        return tail->value;
    }
    int front() {
        if(Size == 0) {
            cerr << "vector is empty, so your can't pop" << endl;
            return -1;
        }
        return head->value;
    }
    void push_front(int value) {
        if (Size == 0) {
            Node* newNode = new Node(value);
            head = tail = newNode;
        }
        else {
            Node* newNode = new Node(value);
            head->prev = newNode;
            newNode->next = head; 
            head = newNode;
        }
        Size++;
    }
    void pop_front() {
        if(Size == 0) {
            cerr << "vector is empty, so your can't pop" << endl;
            return; // vector is empty so nothing to pop
        }
        else {
            head = head->next;
            head->prev = NULL;
        }
        Size--;
    }
};
 
int main() {
    Vector v;
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    cout << v.back() << endl; // 7
    v.pop_back();
    cout << v.back() << endl; // 6
    cout << v.front() << endl; // 5
    v.push_front(4);
    cout << v.front() << endl; // 4
    v.push_front(3);
    v.pop_front();
    cout << v.front() << endl; // 4
}