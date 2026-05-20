#include<bits/stdc++.h>
using namespace std;
void insertation_sort(int a[],int n){
for(int i=0;i<n;i++){
   int j=i;
   while(j>0 && a[j-1]>a[j]){
    int temp=a[j-1];
    a[j-1]=a[j];
    a[j]=temp;
    j--;
   }
}
}

int main(){
    int a[7]={23,5,32,13,64,33,2};
    int n=7;
    insertation_sort(a,n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
} 