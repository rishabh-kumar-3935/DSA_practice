#include<bits/stdc++.h>   //this is the code for the finding the (next) alphabetical element in the given array
using namespace std;
int func(char t, int n, char a[]){
    int start=0;
    int end=n-1;
    char s='#';
    while(start<=end){
        int mid=(start+(end-start)/2);
        if(a[mid]==t){
            start=mid+1;

        }else if(a[mid]<t){
            start=mid+1;
        }else if(a[mid]>t){
            s=a[mid];
            end=mid-1;
        }
    }
    return s;
}
int main(){
    char t;
    cin>>t;
    char a[7]={ 'a','d','e','g','j','l','n'};
    char ele=func(t,7,a);
    if(ele=='#'){
        cout<<"There in no any greater element from the your character"<<endl;
    }else{
        cout<<ele<<endl;
    }
}