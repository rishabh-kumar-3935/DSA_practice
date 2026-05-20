#include<bits/stdc++.h>
using namespace std;
int main(){
    struct{
        string brand;
        string model;
       string year;

    }Mycar1, Mycar2;
    //specification of each car in my shop.
    Mycar1.brand="BMW";
    Mycar1.model="X5";
    Mycar1.year="1990";


//Now i am going to discuss the future of second car

Mycar2.brand="marcidies";
    Mycar2.model="G1";
    Mycar2.year="2023";
    
   cout<<"the specification of Mycar1"<<endl;
    cout<<Mycar1.brand<<Mycar1.model<<Mycar1.year<<endl;//if (" ")this is not use then 
   // in out there is no any type of gap between them so we can not reat comfortabily

    cout<<"the specification of Mycar2"<<endl;
    cout<<Mycar2.brand<<" "<<Mycar2.model<<" "<<Mycar2.year<<" "<<endl;
    
    

    return 0;
}