#include<bits/stdc++.h>
using namespace std;
int main(){
    string food ="Pizza";
    // string $Meal="food";
    // cout<<"we also have to take at least one time meal in a day"<<$Meal<<endl;
    // cout<<"we have to take one time in a day as a food"<<food<<endl;
    // cout<<&food<<endl;
    string*ptr=&food;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    return 0;
} 