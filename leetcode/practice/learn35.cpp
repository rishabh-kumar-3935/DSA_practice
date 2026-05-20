#include<iostream>
using namespace std;
 
    //  complex b=complex(34,55);
    //  b.printnumber();
//      return 0;class complex{
//     int a,b;
//     public:
//     complex(int,int);
//     void printnumber(){
//         cout<<"Your complex number is"<<a<<"+"<<b<<"i"<<endl;
//  }
//  };
//  complex :: complex(int x, int y){
//   a=x;
//   b=y;
//  }
//  int main(){
//     complex a(3,4);
//     a.printnumber();

//  }
class complex{
    int a,b;
    public:
    complex(int, int);
    void printnumber(){
        cout<<"Your coordinate is ("<<a<<","<<b<<")"<<endl;

    }
};
complex ::complex(int x,int y){
    a=x;
    b=y;
}
int main(){
    complex p(4,5);
    p.printnumber();
    return 0;
}