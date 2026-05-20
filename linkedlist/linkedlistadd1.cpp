#include<bits/stdc++.h>     //this program for the insertation in the linkedlist;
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
};
node* createll(vector<int>&v){
  node* head=new node(v[0],nullptr);
  node*mover=head;
  for(int i=1;i<v.size();i++){
    node*temp=new node(v[i],nullptr);
    mover->next=temp;
    mover=temp;
  }
  return head;
}
void print(node*head){
    
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
int addhelper(node*temp){
    if(temp==NULL){
        return 1;
    }
    int carry=addhelper(temp->next);
    temp->data+=carry;
    if(temp->data<10)return 0;
    temp->data=0;
    return 1;
}
node *addone(node*head){
    int carry=addhelper(head);
    if(carry==1){
        node*newnode=new node(1,nullptr);
        newnode->next=head;
        head=newnode;
        return head;

    }
}
int main(){
  vector<int>v={9,9,9,9,9};
  node*head=createll(v);
  head=addone(head);
  print(head);
}
