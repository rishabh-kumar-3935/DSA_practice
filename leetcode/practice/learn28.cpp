#include<bits/stdc++.h>
using namespace std;
class Employee{
    private:
    int a,b,c;
    public:
     int d,e;
     void setdata(int a1,int b1,int c1);//Deceleration that data will be given in this code     
     void getdata(){
        cout<<"The value of a is"<<a<<endl;
        cout<<"The value of b is"<<b<<endl;
        cout<<"The value of c is"<<c<<endl;
        cout<<"The value of d is"<<d<<endl;
        cout<<"The value of e is"<<e<<endl;
        
     }
    
     };
     void Employee::setdata(int a1,int b1,int c1){
        a=a1;
        b=b1;
        c=c1;
}
int main(){
    Employee rishabh;
    rishabh.d=33;
    rishabh.e=56;
    rishabh.setdata(1,2,4);
    rishabh.getdata();
    return 0;
  
}