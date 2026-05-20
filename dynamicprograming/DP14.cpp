#include<bits/stdc++.h>  //this is code for the finding the length of shortest common supersiquences
using namespace std;    //supersiquence means (let take two string x,y.we have to make one string in which both are included it is not necessary that all the character continious but it is complsery that it remain in same order according to both string);
int longestcommonsupersiquence(string x,string y,int n,int m){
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
    return (n+m-t[n][m]);// total length after merge two string (from the given example 4+3=7,7-length of longest common siquence =7-2=5 answer);
}
int main(){
    string x="geek";
    string y="eke";
    int n=x.size();
    int m=y.size();
    int r=longestcommonsupersiquence(x,y,n,m);
    cout<<r<<endl;
}