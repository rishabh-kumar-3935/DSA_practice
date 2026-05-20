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
node*oddeven(node*head){
    node*odd=head;
    node*even=head->next;
    node*evenhead=head->next;
    while(even!=NULL && even->next!=NULL){
        odd->next=odd->next->next;
        even->next=even->next->next;

        odd=odd->next;
        even=even->next;
         
    }
    odd->next=evenhead;
    return head;
}
node*arrange(node*head){
    node*zerohead=new node(-1);
    node*onehead=new node(-1);
    node*twohead=new node(-1);
    node*zero=zerohead;
    node*one=onehead;
    node*two=twohead;
    node*temp=head;
    while(temp!=NULL){
        if(temp->data==0){
           zero->next=temp;
           zero=zero->next;
        }else if(temp->data==1){
           one->next=temp;
           one=one->next;

        }else if(temp->data==2){
            two->next=temp;
            two=two->next;
        }
        temp=temp->next;
    }
    zero->next=(onehead->next ? onehead->next : twohead->next);
    one->next=twohead->next;
    two->next=NULL;
    node*newnode=zerohead->next;
    delete zerohead;
    delete onehead;
    delete twohead;
    return newnode;
}
node*reverse(node*head){
    node*pre=NULL;
    node*temp=head;
    node*front;
    while(temp!=NULL){
        front=temp->next;
        temp->next=pre;
        pre=temp;
        temp=front;
    }
    return pre;
}
int main(){
    vector<int>v={1,0,0,2,1,2};
    node*head=createll(v);
    // print(head);
    // cout<<endl;
    // head=oddeven(head);
    // print(head);
    // node*head=createll(v);
    // head=arrange(head);
    head=reverse(head);

    print(head);
}