#include<bits/stdc++.h>  //this code is for finding the element in the 2D shorted array
using namespace std;
pair<int,int> func(int t,int n, int a[][100]){
    int i=0;
    int j=n-1;
    pair<int,int>p;
    while(i>=0 && i<n && j>=0 && j<n){
        if(a[i][j]==t){
         p.first=i;
         p.second=j;
         return p;
        }else if(a[i][j]<t){  
            i++;               
        }else if(a[i][j]>t){   
            j--;
        }
    }
    return {-1,-1};
}
int main(){
    int t;
    cin>>t;
    int k;
    cin>>k;
    int a[100][100];
    for(int i=0;i<k;i++){
        for(int j=0;j<k;j++){
            cin>>a[i][j];
        }
    }
    pair<int,int> b=func(t,k,a);
    if(b.first==-1 && b.second==-1){
        cout<<"This element is not found in this array"<<endl;
    }else{
        cout<<b.first<<" "<<b.second<<endl;
    }
    return 0;
}