#include<bits/stdc++.h>   //this is code for the finding the longest common substring (continious)
using namespace std;
int llcs(string s,string r,int n,int m){
    int t[n+1][m+1];
    int maxlength=0;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(i==0||j==0){
                t[i][j]=0;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
          if(s[i-1]==r[j-1]){
            t[i][j]=1+t[i-1][j-1];
            // maxlength=max(maxlength,t[i][j]);
          }else{
            t[i][j]=0;
          }
        }
    }
    return maxlength;
}
int main(){
    string s,r;
    cin>>s>>r;
    int n=s.size();
    int m=r.size();
    int x=llcs(s,r,n,m);
    cout<<x<<endl;
}