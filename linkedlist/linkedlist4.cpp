#include<bits/stdc++.h>       //this program is for the remove the node form the linked list;
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int data1,node*next1){
        data=data1;
        next=next1;

    }
};
node* convert2ll(vector<int>&v){
    node*head=new node(v[0],nullptr);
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
    cout<<endl;
}
node* removehead(node*head){
    
    if(head==NULL || head->next==nullptr){
        return head;
    }
    node*temp=head;
    head=head->next;
    delete temp;
    return head;
}
node* removetail(node*head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    node*temp=head;
    while(temp->next->next != NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=nullptr;
    return head;
}
node*removek(node*head,int k){
    if(head==NULL){
        return head;
    }
    if(k==1){
        node*temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    node*temp=head;
    node*prev=0;
    int cnt=0;
    while(temp != NULL){
        cnt++;
        if(cnt==k){
            prev->next=prev->next->next;
            delete temp;
            break;
        }
        prev=temp;
        temp=temp->next;
    } 
    return head;
}
node*removeele(node*head,int ele){
    if(head==NULL){
        return head;
    }
    if(head->data==ele){
        node*temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    node*temp=head;
    node*pre=0;
    while(temp !=NULL){
        if(temp->data==ele){
           pre->next=pre->next->next;
           delete temp;
           break;
        }
        pre=temp;
        temp=temp->next;
    }
    return head;
}
int main(){
   vector<int>v={3,4,52,3,6};
   node*head=convert2ll(v);
   int ele;
   cin>>ele;
   head=removeele(head,ele);
   print(head);
}