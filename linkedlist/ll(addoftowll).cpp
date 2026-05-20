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
node*addoftwoll(node*num1,node*num2){
  node*dummynode=new node(-1);
  node*temp1=num1;
  node*temp2=num2;
  node*current=dummynode;
  int carry=0;
  while(temp1!=NULL|| temp2!=NULL){
    int sum=carry;
    if(temp1)sum+=temp1->data;
    if(temp2)sum+=temp2->data;
    
    node*y=new node(sum%10);
    carry=sum/10;
    current->next=y;
    current=y;

    if(temp1)temp1=temp1->next;
    if(temp2)temp2=temp2->next;
  }
  if(carry){
    node*y=new node(carry);
    current->next=y;
  }
  return dummynode->next;
}
int main(){
  vector<int>v={3,6,2,1,7};
  node*num1=createll(v);
  vector<int>a={3,6,4,2};
  node*num2=createll(a);
  node*head=addoftwoll(num1,num2);
  print(head);

}