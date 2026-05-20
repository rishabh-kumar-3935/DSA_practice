#include<bits/stdc++.h>
using namespace std;
struct node{
    int data;
    node* next;
    node(int data){
        this->data=data;
        this->next=nullptr;
    }
};
void transverse(node* head){
    node* current=head;
    while(current != nullptr){
        cout<<current->data<<" ";
        current=current->next;
    }
    
}
bool searchlinkedlist(struct node* head,int target){
    node* current =head;
    while(current !=nullptr){
        if(current->data ==7){ 
            return true;
        }
       current= current->next;
    }
    return false;
}
int findlen(node* head){
    int length=0;
    node* current =head;
  while(current != nullptr){
    length++;
  }
  return length;
}
node* inserting(node* head, int value){
    node* newnode =new node(value);
    newnode->next=head;
    head=newnode;
}
int main(){
    
}