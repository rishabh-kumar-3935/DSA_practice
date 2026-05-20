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
node*insertatbegning(node*head,int k){
    node*temp=new node(k,nullptr);
    temp->next=head;
    head=temp;
}
node*insertatend(node*head,int k){
    node*temp=new node(k,nullptr);
    node*mover=head;
    while(mover->next!=nullptr){
        mover=mover->next;
    }
    mover->next=temp;
    return head;
}
node*insertatk(node*head,int k,int t){
    if(head==NULL){
        node*y=new node(t,nullptr);
    }
    if(k==1){
        node*temp=new node(t,head);
        return temp;
    }
    int cnt=0;
    node*temp=head;
    while(temp!=NULL){
       cnt++;
       if(cnt==(k-1)){
        node*y=new node(t,temp->next);
        temp->next=y;
        
        break;
       }
       temp=temp->next;
    }
    return head;
}
node*inserteleafter(node*head,int k,int ele){
    node*temp=head;
    while(temp!=NULL){
        if(temp->data==ele){
        node*y=new node(k,temp->next);
                temp->next=y;
                break;
        }
        temp=temp->next;
    }
    return head;
}
node*insertelebefore(node*head,int k,int ele){
    node*temp=head;
    node*prev;
    while(temp!=NULL){
        if(temp->data==ele){
          node*y=new node(k,prev->next);
          prev->next=y;
          break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}

int main(){
    vector<int>v={3,6,23,35,34};
    node*head=createll(v);
    head=insertelebefore(head,100,35);
    print(head);
}