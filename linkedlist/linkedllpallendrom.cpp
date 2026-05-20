#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node*next;
    public:
    node(int data1,node*next1){
        data=data1;
        next=next1;

    }
    public:
    node(int data1){
        data=data1;
        next=nullptr;
    }
};
node*createll(vector<int>&v){
  node*head=new node(v[0]);
  node*temp=head;
  for(int i=1;i<v.size();i++){
    node*x=new node(v[i]);
     temp->next=x;
     temp=x;
  }
  return head;
}
void print(node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
node*reverse(node*head){
   
    node*pre=NULL;
    node*front;
    node*temp=head;
    while(temp!=NULL){
        front=temp->next;
        temp->next=pre;
        pre=temp;
        
        temp=front;
    }
    return pre;
}
bool ispallendrome(node*head){
    if(head==NULL && head->next==NULL){
        return true;
    }
    node*small=head;
    node*fast=head;
    while(fast->next==NULL && fast->next->next==NULL){
        small=small->next;
        fast=fast->next->next;
    }
    node*newnode=reverse(small->next);
    node*first=head;
    node*second=newnode;
    while(second!=NULL){
        if(first->data!=second->data){
            reverse(newnode);
            return false;
        }
        first=first->next;
        second=second->next;
        reverse(newnode);
        return true;
    }
}
int main(){
    vector<int>v={1,9,6,3,3,7,1};
    node*head=createll(v);
    // head=reverse(head);
    // print(head);
    // cout<<endl;
   cout<< ispallendrome(head);
    

}