#include<bits/stdc++.h>   //floor of element in shorted array .floor means nearest integer to given number 
using namespace std;
int func(float t,int n,int a[]){
   int start=0;
   int end=n-1;
   int floor=-1;
   while(start<=end){
    int mid=(start+(end-start)/2);
      if(a[mid]<=t){
      floor=a[mid];
      start=mid+1;
    }else{
        end=mid-1;
    }

   }
    
    return floor;
}
int main(){
    float t;
    cin>>t;
    int a[7]={3,4,5,6,7,8,9}; // 3,4,5,6,7,8,9
    int b=func(t,7,a);
    if(b==-1){
        cout<<"no floor exis"<<endl;
    }else{
        cout<<b<<endl;
    }
}