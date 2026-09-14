// problem statement:- suppose there is a array of coustomer come with some note of 5 ,10,20 rupees , we have to determine that is the seller sell item to all of the costomer if possible then return true;at initial seller doesn't have any coint or note
#include<bits/stdc++.h>
using namespace std;
bool funct(vector<int>&arr){
    int five=0;
    int ten=0;

    for(int i=0;i<arr.size();i++){
        if(arr[i]==5){
            five++;
        }else if(arr[i]==10){
            if(five>0){
                five--;
                ten++;
            }else{
                return false;
            }
            
        }else{
           if(ten >0 && five>0){
              ten--;
              five--;
           }else if(five>=3){
            five-=3;
           }else{
            return false;
           }
        }
    }
    return true;
}
int main(){
    int n;
    cin>>n;
   vector<int>v;
   for(int i=0;i<n;i++){
    cin>>v[i];
   }
}