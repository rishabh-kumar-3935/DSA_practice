#include<bits/stdc++.h>   //this code is for the finding the minimum difference of given element by obeserver over the array
using namespace std;
int smaller(int t,int n,int a[]){
    int start=0;
    int end=n-1;
    int store=-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(a[mid]==t){
            return mid;
        }else if(a[mid]<t){
            store=mid;
            start=mid+1;
        }else if(a[mid]>t){
            end=mid-1;
        }
    }
    return store;
}
int greatr(int t,int n,int a[]){
    int start=0;
    int end=n-1;
    int stk =-1;
    while(start<=end){
        int mid=start+end-start/2;
        if(a[mid]==t){
            return mid;
        }else if(a[mid]<t){
            start=mid+1;

        }else if(a[mid]>t){
            stk=mid;
            end=mid-1;
        }
    }
    return stk;
}
int main(){
    int t;
    cin>>t;
    int a[8]={4,5,7,8,12,15,18,19};
    int b=smaller(t,8,a);
    int c=greatr(t,8,a);
    int r=abs(a[b]-t);
    int s=abs(a[c]-t);
    if(r>=s){
        cout<<s<<endl;
    }else{
      cout<<r<<endl;
    }
}