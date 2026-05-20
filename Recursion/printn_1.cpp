#include<bits/stdc++.h>
using namespace std;
void printn_1(int n){  //recursion using the stack and it has a time complexity of O(n) and space complexity of O(n) because it uses the stack memory
    if(n==1){
        cout<<1<<endl;
        return;
    
    }
    cout<<n<<endl; //induction work
    printn_1(n-1);
}
int  main(){
    int n;
    cin>>n;
    printn_1(n);}