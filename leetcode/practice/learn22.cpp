#include<bits/stdc++.h>
using namespace std;
// class vehicle{
//     string brand="Ford";
//     void honk(){
//         cout<<"tuut tuut!"<<endl; 
//     }
// };
// class car: public vehicle{
//     public:
//     string model="mustand";

// };
// int main(){
//     car mycar;
//     mycar.honk();
//     cout<<mycar.brand+" "  +mycar model;
//     return 0;
// }
class myclass{
    public:
    void myfunction(){
        cout<<"some content in parent class";

    }
};
class mycild :public myclass{

};
class mygrandchild :public mychild{

};

int main(){
    mygrandchild myobj;
    myobj.myfunction();
    return 0;
}