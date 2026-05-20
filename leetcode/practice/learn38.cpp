#include<iostream>
using namespace std;
 int count =0;
 class num{
    public:
    num(){
        count++;

        cout<<"This is the time when constructor is called for object number:"<<count<<endl;

    }
    ~num(){
        count--;
        cout<<"This is the time when distructior is called for object number:"<<count<<endl;
    }
 };
 int main(){
    cout<<"We are inside our main function "<<endl;
    cout<<"Creating first object n1"<<endl;
    num n1;
    {
        cout<<"Entering this block"<<endl;
        cout<<"We are creating two more object n2, n3"<<endl;
        num n2,n3;
        cout<<"Exiting this block"<<endl;
    }
    return 0;
 }