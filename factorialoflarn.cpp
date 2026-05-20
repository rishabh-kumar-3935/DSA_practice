#include<bits/stdc++.h>
using namespace std;
vector<int>multiply(vector<int>&result,int num){
    int carry=0;
    for(int i=0;i<result.size();i++){
        int product=result[i]*num+carry;
        result[i]= product%10;
        carry=product/10;
    }
    while(carry>0){
        result.push_back(carry%10);
        carry=carry/10;

    }
    return result;
}
void solve(int a){
    vector<int>result;
    result.push_back(1);
    for(int i=2;i<=a;i++){
      result=multiply(result,i);
    }
    for(int i=result.size()-1;i>=0;i--){
        cout<<result[i];

    }
    cout<<endl;
}
int main(){
  int a;
  cin>>a;
  solve(a);
  return 0;
}
// string Solution::solve(int A) {
//     string ans;
//     vector<int>result;
//     result.push_back(1);
//     for(int i=2;i<=A;i++){
//        int carry=0;
//         for(int j=0;j<result.size();j++){
//             int product=result[j]*i+carry;
//             result[i]=product%10;
//             carry=product/10;
//         }
//         while(carry>0){
//             result.push_back(carry%10);
//             carry/=10;
//         }
//     }
    
//         for(int i=result.size();i>=0;i--){
//             ans+=(result[i]+'0');
            
//         }
//         return ans;
        
// }