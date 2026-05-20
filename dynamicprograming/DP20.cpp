#include<bits/stdc++.h>    //recursive approach of matrix chain multiplication
using namespace std;
int solve(int arr[],int i,int j){
    if(i>=j){
        return 0;
    }
    int mn=INT_MAX;
    for(int k=i;k<=j-1;k++){
        int temp=solve(arr,i,k)+solve(arr,k+1,j)+arr[i-1]*arr[j]*arr[k];
        if(temp<mn){
            mn=temp;
        }
    }
    return mn;
}
int main(){

}