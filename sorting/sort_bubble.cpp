#include<bits/stdc++.h>  // in the bubble sort the complexity is o(n2) but it can be varry with worst case ,average case,best case. in the bubble sort the best case complixity is the o(n) if array is allready is in the accending order
using namespace std;
void bubble_sort(int a[],int n){
    for(int i=n-1;i>=0;i--){
        for(int j=0;j<=i-1;j++){
             if(a[j]>a[j+1]){
                 int temp=a[j];
                 a[j]=a[j+1];
                 a[j+1]=temp;
             }
        }
    }
}

int main(){
    cout<<"Enter the size of the array:"<<endl;
    int n;
    cin>>n;
    cout<<"Enter the element of the array:"<<endl;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"Element of array before the sorting:"<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    bubble_sort(a,n);
    cout<<"Element of array after the sorting:"<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }

}