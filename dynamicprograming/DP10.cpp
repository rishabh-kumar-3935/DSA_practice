#include<bits/stdc++.h>     
using namespace std;  
int  static t[1001][1001];// first check the constranct then fill the size  . isme statice use karne se space hame bada mil jata hai
int longestcommonsubsiquence(string s,string r,int n, int m){
  
   if(m==0 || n==0){
    return 0;
   }
   if(t[n][m]!=-1){
    return t[n][m];
   }else{

       if(s[n-1]==r[m-1]){
        return t[n][m]=1+longestcommonsubsiquence(s,r,n-1,m-1);
       }else{
        return t[n][m]=max(longestcommonsubsiquence(s,r,n-1,m),longestcommonsubsiquence(s,r,n,m-1));
       }
   }
   
}
int main(){
    string s,r;
    cin>>s>>r;
    int n=s.size();
    int m=r.size();
    memset(t,-1,sizeof(t));  //from this syntax it fill the -1 in all row colown in the matrix.
}