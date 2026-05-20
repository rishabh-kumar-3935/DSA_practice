#include<bits/stdc++.h>
using namespace std;
class node{
    public:

    int data;
    node*next;
    node*back;
   public:
   node(int data1,node*next1,node*back1){
      data=data1;
      next=next1;
      back=back1;
   }
   public:
   node(int data1){
    data=data1;
    next=nullptr;
    back=nullptr;
   }
};
node*createll(vector<int>&v){
    node*head=new node(v[0]);
    node*temp=head;
     for(int i=0;i<v.size();i++){
        node*y=new node(v[i],nullptr,nullptr);
        temp->next=y;
        temp=y;
    }
    return head;
}
void print(node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
node*reversell(node*head){
    if(head==NULL|| head->next==NULL){
        return head;
    }
    node*prev;
    node*current=head;
    while(current!=NULL){
        prev=current->back;
        current->back=current->next;
        current->next=prev;
    }
    return prev;
}

int main(){
  vector<int>v={3,35,32,36,22,23};
  node*head=createll(v);
  head=reversell(head);
  print(head);

}