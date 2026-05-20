#include<bits/stdc++.h>   //this is code after the memoization of matrix chain multiplication
using namespace std;
int static t[1001][1001];
int solve(int arr[],int i,int j){
   if(i>=j){
    return 0;
   }
   if(t[i][j]!=-1){
     return t[i][j];
   }
   int mn=INT_MAX;
   for(int k=i;k<j;k++){
    int temp=solve(arr,i,k)+solve(arr,k+1,j)+arr[i-1]*arr[k]*arr[j];
    if(temp<mn){
    mn=temp;
   }
   }
   
   return t[i][j]=mn;
}
int main(){
    int arr[5]={2,5,6,7,8};
  memset(t,-1,sizeof(t));
  solve(arr,1,4);
}