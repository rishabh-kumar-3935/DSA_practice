#include<bits/stdc++.h>    //this code is for the number of rotation in sorted array.
  //*** whenever question talk about the sorted array the we must take toward the binarysearch        
  using namespace std;     //mainly binary search is used for the reduse the complexity of code whenever it is doint with the array 
int func(int n,int a[]){   //then is take o(n) complexity and it take the logn to the base 2;
    int start=0;
    int end=n-1;
   
    while(start <= end){
        if(a[start]<a[end]){
            return start;
        } 
         int mid=( start+ (end-start)/2);
        int pre=(mid-1+n)%n;
        int next= (mid+1)%n;
       if(a[mid]<=a[pre] && a[mid]<=a[next]){
          return mid;
       }
       if(a[start] <=a[mid]){
         start=mid+1;
       }else {
        end=mid-1;
      }

    }
    return -1;                                  
}
int main(){
int a[] = {11, 12, 15, 18, 2, 5, 6, 8};
int n=sizeof(a)/sizeof(a[0]);
int s=func(n,a);
cout<<s<<endl;
}