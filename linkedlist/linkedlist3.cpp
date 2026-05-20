#include<bits/stdc++.h>   //This program is for the put data into the linked list , and finding the length of linked list 
using namespace std;
class node{
    public:
    int data;
    node*next;
    public:
    node(int data1,node* next1){
        data=data1;
       next=next1;
    }
    public:
    node(int data1){
        data=data1;
        next=nullptr;
    }
    
};
node* convertvtoll(vector<int>&v){
    node*head=new node(v[0]);
    node*mover=head;
    for(int i=1;i<v.size();i++){
        node*temp=new node(v[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}
int length(node*head){
    int count=0;
    node*temp=head;
    while(temp){
        temp=temp->next;
        count++;
    }
    return count;
}
int check(node*head,int val){
    node*temp=head;
    while(temp){
        if(temp->data==val){
            return 1;
        }
        temp=temp->next;
    }
    return 0;
}
int main(){
    vector<int>v={2,3,4,5,6};
    node*head=convertvtoll(v);
    node*temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"lenght of the linked list ";
    cout<<length(head)<<endl;
    cout<<"check the value which is present or not"<<endl;
    cout<<check(head,5)<<endl;
}