#include<bits/stdc++.h>  //this is code for the finding the minimum number of deletion required to make it palindorme
using namespace std;
int lcs(string x,string y,int n,int m){
    int t[n+1][m+1];
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(i==0||j==0){
                t[i][j]=0;
            }else{
                if(x[i-1]==y[j-1]){
                    t[i][j]=1+t[i-1][j-1];
                }else{
                    t[i][j]=max(t[i-1][j],t[i][j-1]);
                }
            }
        }
    }
    return t[n][m];
}
void minimumnumberofdeletion(string x){
    int n=x.size();
    string y=x;
    reverse(y.begin(),y.end());
    cout<<n-lcs(x,y,n,n)<<endl;
}
int main(){
   string x="agbcba";
   minimumnumberofdeletion(x);
}