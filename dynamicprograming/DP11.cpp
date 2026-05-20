#include<bits/stdc++.h>   //TOP Down approach for the finding the longest common subsequence 
using namespace std;
int longestcommonsubsequence(string s,string r,int n,int m){
    int t[n+1][m+1];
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
            }else{
                t[i][j]=max(t[i-1][j],t[i][j-1]);
            }
        }
    }
    return t[n][m];
}

int main(){
    string s,r;
    cin>>s>>r;
    int n=s.size();
    int m=r.size();
    int x=longestcommonsubsequence(s,r,n,m);
    cout<<x<<endl;
}
