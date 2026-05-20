#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node*back;
    public: 
     node(int data1, node*next1,node*back1){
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
node*inserthead(node*head,int k){
   node*y=new node(k);
   if(head==NULL){
    return y;
   }
   y->next=head;
   head->next=head->next->next;
   head=y;
   return head;
}
node*inserttail(node*head,int k){
    node*y=new node(k);
    if(head==NULL){
       return y;
    }
    node*temp=head;
    while(temp!=NULL){
        if(temp->next==NULL){
          temp->next=y;
          break;
        }
        temp=temp->next;
    }
    return head;
}
node*insertatk(node*head,int val,int k){
    node*y=new node(val);
    int cnt=0;
    node*temp=head;
    node*pre=NULL;
    while(temp!=NULL){
        cnt++;
        if(cnt==k){
          pre->next=y;
          y->next=temp;
          break;
        }
        pre=temp;
        temp=temp->next;
    }
    return head;
}
int main(){
    vector<int>v={3,53,23,62,33};
    node*head=createll(v);
    head=insertatk(head,100,5);
    print(head);
}