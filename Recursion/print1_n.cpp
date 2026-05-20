#include<bits/stdc++.h>  //this is code for printing 1-n
using namespace std;
void print1_n(int n){
    if(n==1){
        cout<<1<<endl;
        return;
    }
    print1_n(n-1);
    cout<<n<<endl;
}
int main(){
  int n;
  cin>>n;
  print1_n(n);
}