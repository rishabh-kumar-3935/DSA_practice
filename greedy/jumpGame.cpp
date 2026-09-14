 // this is the code for the jumping problem. you have a array of amount of jump you can at the i is Ai . find the whether a boys can reach to the end;
#include<bits/stdc++.h>
using namespace std;
bool funct(vector<int>&arr){
    int mxreach=0;
    int n=arr.size();
    for(int i=0;i<n;i++){
        if(i>mxreach){
            return false;
        }
        mxreach=max(mxreach, i+arr[i]);
    }
    return true;
}
int main(){


}