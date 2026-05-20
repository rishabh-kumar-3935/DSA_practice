#include<bits/stdc++.h>  //this is the code for the finding the subset exist  in the code for the given sum
using namespace std;
bool func(int a[],int n,int w){
    bool t[n+1][w+1];
    for(int i=0;i<n+1;i++){
        t[i][0]=true;
    }
    for(int j=1;j<w+1;j++){
        t[0][j]=false;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
            if(a[i-1] <= j) {
                t[i][j] = t[i-1][j]  || t[i-1][j-a[i-1]];
            } else {
                t[i][j] = t[i-1][j];
            }
        }
    }
    return t[n][w]; 
}
int main(){
    int a[6]={4,5,2,6,7,8};
    int w=11;
    int n=6;
    int c=func(a,n,w);
    // cout << (c ? "YES" : "NO") << endl; // this operator can be use if i given the data type of function of (func) int ;
    cout<<c<<endl; //if i give the data type of the function is bool then it return the 0,1 value
}