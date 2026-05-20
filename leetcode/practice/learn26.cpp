#include<bits/stdc++.h>
using namespace std;

int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int a;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Factorial of"<<a<<" "<<factorial(a)<<endl;
    return 0;
}
