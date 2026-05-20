#include<iostream>
using namespace std;
class complex{
  int a,b;
  friend complex sumcomplex(complex o1, complex o2);
  public:
  void setdata(int n1,int n2){
    a=n1;
    b=n2;
  }
  
  void printdata(){
    cout<<"Your number is"<<a<<"+"<<b<<"i"<<endl;
  }
};
complex sumcomplex(complex o1,complex o2){
  complex o3;
  o3.setdata((o1.a+o2.a),(o1.b+o2.b));
  return o3;
}
int main(){
    complex c1,c2,sum;
    c1.setdata(1,4);
    c1.printdata();

    c2.setdata(5,8);
    c2.printdata();

    sum=sumcomplex(c1,c2);
    sum.printdata();
    return 0;
}