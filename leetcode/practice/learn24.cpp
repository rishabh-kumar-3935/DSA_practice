#include<bits/stdc++.h>
using namespace std;
 int sum(int a,int b){ //if these three line are written after the return the code will not run
                       //if first line is written there then these three line are written after return
    int c=a+b;         //the code will run succesfully because it first line tells that remaining line
    return c;          // is writen any where discover them:
}
void g(void){
    cout<<"The value of the sum is"<<endl;
}

int main(){
    int num1,num2;
    cin>>num1>>num2;
    cout<<"The value of the sum of digit is:"<<sum(num1,num2)<<endl;
    g();
    


    return 0;
    
}
