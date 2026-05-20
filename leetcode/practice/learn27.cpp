#include<bits/stdc++.h>
using namespace std;
int sum(int a, int b){
    return a+b;
}
int sum(int a,int b,int c){
    return a+b+c;

}
int volume(float r,float h){
    return 3.14*r*r*h;

}
int main(){
    cout<<"Sum of the value is:"<<sum(2,6)<<endl;
    cout<<"Sum of the value is:"<<sum(5,5,6)<<endl;
    cout<<"Volume of the cylinder is:"<<volume(4.0,6.0)<<endl;
}

