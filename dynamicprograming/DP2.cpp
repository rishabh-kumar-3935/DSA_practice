#include<bits/stdc++.h> // THIS CODE IS FOR THE EQUAL SUM PARTATION(mens subset of  total sum /2 is possible or not in it )
using namespace std;
int sumset(int a[],int n,int w){
    bool t[n+1][w+1];
    for(int i=0;i<=n;i++){
        t[i][0]= true;
    }
    for(int j=1;j<w+1;j++){
        t[0][j]=false;
    }
    for(int i=1;i<=n;i++){
      for(int j=1;j<=w;j++){
        if(a[i-1]<=j){
            t[i][j]=t[i-1][j]||t[i-1][j-a[i-1]];
        }else{
            t[i][j]=t[i-1][j];
        }
      }
    }
    return t[n][w];
}
void equalsumpartation(int a[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
     sum+=a[i];
    }
    if(sum%2!=0){
           cout<<"NOT POSSIBLE"<<endl;
           return;
    }else if(sum%2==0){
        bool t=sumset( a,n,sum/2);
        if(t==0){
            cout<<"Not possible"<<endl;
        }else if(t==1){
            cout<<"Yes it possible"<<endl;
        }
    }
    return ;
}
int main(){
    int a[4]={1,5,5,11};
    int n=4;
    int w=13;
    equalsumpartation(a,n);

}