#include<bits/stdc++.h>  //rod cutting problem(maximum price possible to cut the rod)
using namespace std;
int mxprice(int length[],int price[],int n,int w){
    int t[n+1][w+1];
    for(int i=0;i<=n;i++){
        t[i][0]=0;
    }
    for(int j=1;j<=w;j++){
        t[0][j]=0;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
            if(length[i-1]<=j){
                t[i][j]=max(price[i-1]+t[i][j-length[i-1]],t[i-1][j]);
            }else{
                t[i][j]=t[i-1][j];
            }
        }
    }
    return t[n][w];
}
int main(){
    int length[4]={1,2,3,5};
    int price[4]={3,4,5,6};
    int n=4;//size of the array
    int w=5;//Total rod length
     int x=mxprice(length,price,n,w);
     cout<<x<<endl;
}