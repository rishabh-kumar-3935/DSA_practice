// this is code for finding the minimum number of jump required to reach the last element of array
#include<bits/stdc++.h>
using namespace std;
int funct(vector<int>arr){
    int jumps=0;
    int l=0;
    int r=0;
    int n=arr.size();
    while(r<n-1){
      int farthest=0;
      for(int i=l;i<=r;i++){
       farthest = max(i+arr[i],farthest);
      }
      l=r+1;
      r=farthest;
      jumps=jumps+1;
    }
    return jumps;                               
}
int main(){

}