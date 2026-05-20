#include<bits/stdc++.h>  //coin change problem (maximum number of ways for getting the given sum    )
using namespace std;
int numberofways(int a[],int n,int requiredsum){
    int t[n+1][requiredsum+1];
    for(int i=0;i<=n;i++){
        t[i][0]=1;
    }
    for(int j=1;j<=requiredsum;j++){
        t[0][j]=0;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=requiredsum;j++){
            if(a[i-1]<=j){
                t[i][j]=t[i-1][j]+t[i][j-a[i-1]];
            }else{
                t[i][j]=t[i-1][j];
            }
        }
    }
     return t[n][requiredsum];
}
int main(){
    int a[3]={2,4,5};
    int n=3;
    int requiredsum=8;
    int x=numberofways(a,n,requiredsum);
    cout<<x<<endl;
}