#include<bits/stdc++.h>    //possible number of subset which has the total sum of given number
using namespace std;
int sumset(int a[],int n,int w){
    vector<vector<int>> t(n+1,vector<int>((w+1),0));
   
    for(int i=0;i<=n;i++){
        t[i][0]=1;
    }
    
    for(int i=1;i<n+1;i++){
        for(int j=1;j<w+1;j++){
            if(a[i-1]<=j){
               t[i][j]=t[i-1][j]+t[i-1][j-a[i-1]];
            }else{
                t[i][j]=t[i-1][j];
            }
        }
    }
    return t[n][w];
}

int main(){
    int a[6]={2,3,5,6,8,10};
    int n=6;
    int w=10;
    int t=sumset(a,n,w);
    cout<<t<<endl;

}