#include<stdio.h>
void function(int*x,int*y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    
    return;
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    function(&a,&b);
    printf("Value of a and b after swaping is:%d\n%d\n",a,b);
}