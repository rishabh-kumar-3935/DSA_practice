#include<bits/stdc++.h>  
using namespace std;    //this is code for finding the longest repetaing sequence
string lcs(string x,int n){
    int t[n+1][n+1];
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            if(i==0||j==0){
                t[i][j]=0;
            }else{
                if(x[i-1]==x[j-1] && i!=j ){
                    t[i][j]=1+t[i-1][j-1];
                }else{
                    t[i][j]=max(t[i-1][j],t[i][j-1]);
                }
            }
        }
    }
    int i=n;
    int j=n;
    string s="";
    while(i>0 &&j>0){
        if(x[i-1]==x[j-1] && i!=j){
            s.push_back(x[i-1]);
            i--;
            j--;
        }else{
            if(t[i-1][j]>t[i][j-1]){
               
                i--;
            }else{
             
                j--;
            }
        }
    }

    reverse(s.begin(),s.end());
    return s;
}
int main(){
   string x="aabebcdd";
   
   int n =x.size();
 
   string r=lcs(x,n);
   cout<<r<<endl;
}