#include<bits/stdc++.h>
using namespace std;
class number{
    int a;
    public:
    number(){
       a=0;
    }
    number(int num){
       a=num;
    }
    number(number &obj){
        cout<<"copy constructor called!!"<< endl;
        a = obj.a;

    }
   void display(){
        cout<<"The number for this object is :"<< a <<endl; 
    }
};
int main(){
    number x,y,z(45),z2;
    x.display();
    y.display();
    z.display();    

    number z1(z);
    z1.display();


    z2 = z;
    z2.display();
    return 0;

}