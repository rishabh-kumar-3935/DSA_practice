#include<bits/stdc++.h>  //this code is for finding the first 1 in the array
using namespace std;
int getElement(const vector<int>& a, int index) {
    if (index >= a.size()) return INT_MAX; // Simulates infinite bounds
    return a[index];
}
int func(int t,int low,int high, const vector<int>& a){
    int start=low;
    int end=high;
    int store =-1;
    while(start<=end){
      int  mid=(start+(end-start)/2);
      if(a[mid]<t){
        start=mid+1;
      }else if(a[mid]==t){
        store=mid;
        end=mid-1;
      }
    }
      return store;
}
int possition(int t,const vector<int> & a){
   int low=0;
   int high=1;
  
    while(a[high]<t){
         low=high;
    high=high*2;
    }
   
   
   return func(t,low,high,a);
}
int main(){
    int t;
    cin>>t;
    vector<int>a={0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1};
    int b=possition(t,a);
    if (b==-1){
        cout<<"No any 1 in the array"<<endl;
    }else{
        cout<<b<<endl;
    }
}