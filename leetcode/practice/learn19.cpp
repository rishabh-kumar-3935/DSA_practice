#include<bits/stdc++.h>
using namespace std;
int plusfunint(int x,int y){
    return x+y;
}


double plusfundouble(double x ,double y){
    return x+y;
}
int main(){
    int mynum1 =plusfunint(3,5);

    double mynum2= plusfundouble(2.3 ,3.4);
    cout<<"int" <<" "  << mynum1<<endl;
    cout<<"double"<<" "  <<mynum2<<endl;
    return 0;
}