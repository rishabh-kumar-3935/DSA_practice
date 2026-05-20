#include<bits/stdc++.h>
using namespace std;
int func(int n, int a[]){
    int start=0;
    int end=n-1;
    while(start<=end){
        if(a[start]<a[end]){
            return start;
        }
        int mid=(start+(end-start)/2);
        int pre=(mid-1+n)%n;
        int next=(mid+1)%n;
        if(a[mid]<=a[pre] && a[mid]<=a[next]){
            return mid;
        }
        if(a[start]<=a[mid]){
            start=mid+1;
        }else{
            end=mid-1;
        }
    }
}
int main(){
    int a[7]={12,14,15,2,3,4,11};
    int b=func(7,a);
    cout<<b<<endl;
}