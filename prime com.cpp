#include<iostream>
using namespace std;
int main(){
    int a;
    int b=0;
    cout<<"Enter the number a:";
    cin>>a;
    for(int i=1;i<a;i++){
        if(a%i==0){
            b=b+1;
            cout<<i<<endl;
        }

    }
    if(b>2){
        cout<<"a is composite number "<<endl;
    }else{
        cout<<"a is prime number"<<endl;
    }
    

}