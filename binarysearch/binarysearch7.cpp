#include<bits/stdc++.h>  // this code is for the nearest greatest element in array.for a given number which is given by the observer
using namespace std;     //this code is different from the NGL because in the NGL neareset greatest element of element which is in 
int func(float t, int n,int a[]){// array.that means element given by observer is already a part of the array 
    int start=0;
    int b =0;
    int end=n-1;
    while(start<=end){
       int mid=(start+(end-start)/2);
       if(a[mid]==t){
        return a[mid];

       }else if(a[mid]<t){
        start=mid+1;
       }else if(a[mid]>t){
        b=a[mid];
        end=mid-1;
       }
       
    }
    return b;
}
int main(){
    float t;
    cin>>t;
    int a[7] ={3,5,7,9,11,13,15};
    int c=func(t,7,a);
    if(c!=0){
        cout<<c<<endl;
    }else{
        cout<<"No element found"<<endl;
    }
}