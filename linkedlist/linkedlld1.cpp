#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node*back;
    
    public:
    node(int data1,node* next1,node*back1){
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
    node*pre=head;
    for(int i=1;i<v.size();i++){
       node*temp=new node(v[i],nullptr,pre);
       pre->next=temp;
       pre=temp;
    }
    return head;
}
void print(node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
node*deletehead(node*head){
    if(head==NULL){
        return NULL;
    }
    if(head->next==NULL){
        
       return NULL;
    }
    node*pre=head;
    head=head->next;
    head->back=nullptr;
    pre->next=nullptr;
    delete pre;
    return head;
}
node*deletetail(node*head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    node*temp=head;
    node*pre;
    while(temp->next!=NULL){
        pre=temp;
        temp=temp->next;
    }
    pre->next=nullptr;
    temp->back=nullptr;
    delete temp;
    return head;
}
node*deleteatk(node*head,int k){
    if(k==1){
        node*pre=head;
        head=head->next;
        head->back=nullptr;
        pre->next=nullptr;
        delete pre;
        return head;
    }
    node*temp=head;
    node*pre;
    int cnt=0;

    while(temp!=NULL){
      cnt++;
      if(cnt==k){
        pre->next=temp->next;
        temp->back=nullptr;
        delete temp;
        break;
      }
      pre=temp;
      temp=temp->next;

    }
    return head;
}
node*deleteele(node*head,int ele){
    if(head->data==ele){
        node*pre=head;
        head=head->next;
        head->back=nullptr;
        pre->next=nullptr;
        delete pre;
        return head;
        
    }
    node*temp=head;
    node*pre;
    while(temp!=NULL){
        if(temp->data==ele){
           pre->next=temp->next;
           temp->back=nullptr;
           delete temp;
           break;
        }
        pre=temp;
        temp=temp->next;
    }
    return head;
}
int main(){
    vector<int>v={4,2,7,33,21};
    node*head=createll(v);
    head=deleteele(head,4);
    print(head);
}