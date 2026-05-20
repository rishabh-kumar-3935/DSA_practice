#include<bits/stdc++.h>  //in the selection sort first select the minimum in the array and the swap 
using namespace std;    // and repeat the process till the end
void selection_sort(int a[],int n){
    for(int i=0;i<n-1;i++){  // last element of arrray is automatically get the maximum of the array
        int min=i;
        for(int j=i;j<n;j++){
           if(a[j]<a[min]){
            min=j;
           }
        }
        int temp=a[i];// this is swaping of the element 
        a[i]=a[min];
        a[min]=temp;
    }                      //** time complexity of the selection sort is o(n2) it for all best,worst, average cases */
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
    selection_sort(a,n);
    cout<<"Element of array after the sorting:"<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }

}