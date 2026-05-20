#include<iostream>
using namespace std;
class complex{
    int data1;
    int data2;

    public:
    complex(int a,int b){
    data1=a;
    data2=b;
    
    }
    complex(int a){
        data1=a;
        data2=0;
    }
    void printnumber(){
        cout<<"Your complex number is"<<data1<<"+"<<data2<<endl;
    }
};
int main(){
    complex c1(3,5);
    c1.printnumber();
     
     complex c2(3);
     c2.printnumber();
     return 0;
}