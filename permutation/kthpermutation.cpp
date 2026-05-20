#include<bits/stdc++.h>
using namespace std;
int main(){
   
    int n;

    cout<<"Enter the number of element ";
    cin>>n;
     vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int k;
    cout<<"Enter the kth permutation you want to find ";
    cin>>k;
       string s="";
    int fact=1;
    for(int i=1;i<n;i++){
        fact=fact*i;
    }
    while(true){
        int index=k%fact;
        s+=to_string(v[index]);
        v.erase(v.begin()+index);
        if(v.size()==0){
            break;
        }
        k=k/fact;
        fact=fact/v.size();
    }
    cout<<s<<endl;
}