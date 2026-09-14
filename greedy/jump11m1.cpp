// this is the code for minimum number of jump to reach the end of the array 
#include<bits/stdc++.h>
using namespace std;

int count(int index,vector<int>&v,int jump){
    if(index>=v.size())return jump;
    int mini=INT_MAX;
    for(int i=1;i<v.size();i++){
      mini = min(mini,count(index+i,v,jump+1));
    }
    return mini;
}
int main(){

}