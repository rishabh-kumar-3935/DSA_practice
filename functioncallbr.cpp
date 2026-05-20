#include<stdio.h>
void function(int a,int b){
    a=a+b;
    b=a-b;
    a=a-b;
     printf("The value of a and b after swaping is%d%d" ,a,b);
     return;
}

int main(){
    int x,y;
    scanf("%d%d",&x,&y);
    function(x,y);
   // printf("The value of a and b after swaping is%d%d" ,x,y);
}