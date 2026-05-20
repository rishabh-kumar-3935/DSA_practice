#include<bits/stdc++.h>  //this is code for the finding the minimum different of subset of the given array
using namespace std;
int sumset(int a[],int n,int sum){
    vector<vector<bool>> t(n+1,vector<bool>(sum+1,false));
    for(int i=0;i<n+1;i++){
      t[i][0]=true;
    }
    // for(int j=0;j<sum+1;j++){  // we can use or skip if we use this then it also work properely
    //   t[0][j]=false;
    // }
    vector<int>v;
    for(int i=1;i<n+1;i++){
      for(int j=1;j<sum+1;j++){
        if(a[i-1]<=j){
         t[i][j]=t[i-1][j]||t[i-1][j-a[i-1]];
      }else{
        t[i][j]=t[i-1][j];
      }
    }
  }
  for(int j=0;j<sum+1;j++){
    if(t[n][j]){
      v.push_back(j);
    }                                              //s1+s2=sum
                                                  // s1=sum-s2
  }                                                //s1-s2=min
  int mn=INT_MAX;                                 //sum-s2-s2=min
                                                   //sum-min=s2
  for(int i=0;i<v.size();i++){
    mn=min(mn,abs(sum-2*v[i]));
    
  }
  return mn;
}
int main(){
    int a[3]={1,2,7};
    int n=3;
    int sum=0;
     for(int i=0;i<n;i++){
       sum+=a[i];
     }
     int x=sumset(a,n,sum);
     cout<<x<<endl;
}