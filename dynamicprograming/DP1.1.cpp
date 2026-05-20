#include<bits/stdc++.h>
using namespace std;
int knapsack(int n,int w,int wt[],int val[]){
    if(n==0||w==0){
        return 0;
    }
    if(wt[n-1]<=w){
        return max(val[n-1]+knapsack(n,w-wt[n-1],wt,val),knapsack(n-1,w,wt,val));
    }else{
        return knapsack(n-1,w,wt,val);
    }
}
int main(){
        int wt[4]={12,11,13,14};
        int val[4]={};
        int w;
        int n=4;
}