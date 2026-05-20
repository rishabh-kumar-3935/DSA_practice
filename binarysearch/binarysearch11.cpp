#include<bits/stdc++.h>  //this code is not complete
using namespace std;     //this code is for finding the peak numeber in the array
int func(int t, int n, int a[]){
    int start=0;
    int end=n-1;
    while(start<=end){
     int mid=start+(end-start)/2;
     if(start>0 && end<n-1){
        if(a[mid]>a[mid+1] && a[mid]>a[mid-1]){
            return a[mid];
        }else if(a[mid-1]>a[mid]){
            end=mid-1;
        }else{
            start=mid+1;
        }
     }else if(mid==0){
        if(a[mid]>a[1]){
            return 0;
        }else{
            return 1;
        }
     }else if(mid==n-1){
        if(a[mid]>a[n-2]){
            return mid;
        }else{
            return n-2;
        }
     }
    }
}
int main(){
    int t;
    cin>>t;
    int a[7]={13,14,12,17,11,15,16};
    int b=func(t,7,a);
    cout<<b<<endl;
}