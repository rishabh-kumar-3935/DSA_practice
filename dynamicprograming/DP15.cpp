#include<bits/stdc++.h> // this is code for the finding the minimum number of inseration and deletion to  convert string a to string b;
using namespace std;
int longestcommonsubsiquence(string x,string y,int n,int m){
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
void minimuminsertationanddeletion(string x,string y,int n,int m){
    int insertationrequired=m-longestcommonsubsiquence(x,y,n,m);
    int deletionrequired=n-longestcommonsubsiquence(x,y,n,m);
    cout<<"total number of insertation required is:"<<insertationrequired<<" "<<endl;
    cout<<"total number of deletion required is :"<<deletionrequired<<" "<<endl;
}
int main(){
     string x="abcdaf";
     string y="acbcgf";  //abcf(lcs);
     int n=x.size();
     int m=y.size();
     minimuminsertationanddeletion(x,y,n,m);
}