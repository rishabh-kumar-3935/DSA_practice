#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;
    public:
    Node( int data1,Node* next1){
        data=data1;
    next=next1;
    }
    

};

int main(){
    int a[5] ={2,3,4,5,6};
    // node *y= new node(a[0],nullptr);
    // cout<<y<<endl;    it print the memory allocation

    // Node y=Node(a[0],nullptr); // type create only object
    // cout<<y.next;
    Node *y= new Node(a[0],nullptr);
    cout<<y->data;
}