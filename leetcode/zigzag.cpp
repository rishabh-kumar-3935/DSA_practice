#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string convert(string s, int numRows) {
        vector<string>arr(numRows);
        if(numRows==1){
          return s;

        }
        bool flag=false;
        int i=0;
        for(auto ch:s){
            arr[i]+=ch;
            if(i==0 ||i==numRows-1){
                flag=!flag;
            }
            if(flag){
                i+=1;
            }else{
                i-=1;
            }
        }
        string zigzag="";
        for(auto se:arr){
            zigzag+=se;
        }
        return zigzag;
    }
};
int main(){

}