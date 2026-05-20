//this is code for the finding the grammer whose value of n,k is given where n is number of row and k 
/*
  0
  01
  0110
  01101001
*/
#include<bits/stdc++.h>
using namespace std;
 int solve(int n,int k){
    if(n==1 && k==1){
        return 0;
    }
    int mid=pow(2,n-1)/2;
    if(k<=mid){
        return solve(n-1,k);
    }else{
        return !solve(n-1,k-mid);
    }
}
int main(){

}