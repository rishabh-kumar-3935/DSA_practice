#include<bits/stdc++.h>   //this is a code for the finding the maximum 
using namespace std;   //code after the memozation
int knapsack(int w,int n,int wt[],int val[]){
    int t[n+1][w+1];
    memset(t,-1,sizeof(t));
    if(n==0||w==0){
        return 0;
    }
    if(t[n][w]!=-1){
        return t[n][w];
    }
    
    if(wt[n-1]<=w){
        t[n][w]=max(val[n-1]+knapsack(w-wt[n-1],n-1,wt,val),knapsack(w,n-1,wt,val));
    }else{
        t[n][w]=knapsack(w,n-1,wt,val);
    }
}
int main(){
 
}