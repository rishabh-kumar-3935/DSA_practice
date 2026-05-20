#include<bits/stdc++.h>  //connect the rope to minimise the cost 
using namespace std;
int main(){
   
    int sum=0;
    priority_queue<int, vector<int>,greater<int>>q;   //this is the method to decleare the queue in which greater element in the 
    int n;                                            //first of the queue
    cin>>n;
    int a[n];

    for(int i=0;i<n;i++){
        cin>>a[i];
       
    }
    for(int i=0;i<n;i++){
        q.push(a[i]);
    }
    while(q.size()>=2){   // agar queue me 2 ya 2 se jada ho to loop chalegea aur jan ek rahega to print kar dege
        int first=q.top();
        q.pop();
        int second=q.top();
        q.pop();
        sum=sum+first+second;
        q.push(first+second);
    }
    cout<<q.top()<<endl;
}
