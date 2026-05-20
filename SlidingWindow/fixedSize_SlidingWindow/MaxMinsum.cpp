//this is code for finding the maximum sum and minimum sum of all subarray/substring of given size(k) in array of length of n
#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter the number of element: ";
    int n;
    cin>>n;
    cout<<"Enter the element of array"<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the size of window: ";
    int k;
    cin>>k;
    int sum=0;
    int i=0,j=0;
    int mx=0;
    while(j<n){
        sum=sum+arr[j];

        if(j-i+1 <k){
           j++; 
        }else if((j-i+1)==k){
          mx=max(mx,sum);
          sum=sum-arr[i];
          i++;
          j++;
        }
    
    }
   cout<<"maximum sum is"<<mx<<endl;
}