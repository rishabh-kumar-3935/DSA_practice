#include<bits/stdc++.h>     // this is code for the finding the minimum number of coin to get the required sum
using namespace std;
int minnumberofcoin(int a[],int n, int sum){
    int t[n+1][sum+1];
    for(int i=0;i<=n;i++){
        t[i][0]=0;
    }
    for(int j=1;j<=sum;j++){
        t[0][j]=INT_MAX-1;

    }
    for(int j=1;j<=sum;j++){
        if(j%a[0]==0){
            t[1][j]=j/a[0];
        }else{
            t[1][j]=INT_MAX-1;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=sum;j++){
            if(a[i-1]<=j){

                t[i][j]=min(t[i][j-a[i-1]]+1,t[i-1][j]);
            }else{
                t[i][j]=t[i-1][j];
            }
           
        }
    }
    return t[n][sum];
}
int main(){
    int a[3]={1,2,3};
    int n=3;
    int sum=5;
    int x=minnumberofcoin(a,n,sum);
    cout<<x<<endl;
}