#include<bits/stdc++.h>  //this is code for the printing longest common subsequance in two string
using namespace std;
string longeststring(string s,string r,int n, int m){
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
            if(s[i-1]==r[i-1]){
                t[i][j]=1+t[i-1][j-1];
            }else{
                t[i][j]=max(t[i-1][j],t[i][j-1]);
            }
        }
    }
    string c=" ";
    int i=n;
    int j=m;
    while(i>0 && j>0){
        if(s[i-1]==r[j-1]){
            c.push_back(s[i-1]);
            i--;
            j--;
        }else{
            if(t[i][j-1]>t[i-1][j]){
                j--;
            }else{
                i--;
            }
        }
    }
    reverse(c.begin(),c.end());
    return c;
}
int main(){
    string s,r;   //abcdaf
    cin>>s>>r;     //acbcf
    int n=s.size();
    int m=r.size();
    string g=longeststring(s,r,n,m);
    for(int i=0;i<g.size();i++){
        cout<<g[i];
    }
}