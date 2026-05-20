#include<stdio.h>
int main(){
    int a,f;
    f=1;
    scanf("%d",&a);
    if(a<0){
        printf("factorial of negtative numeber is not defined");
    }
    else{
        for(int i=1;i<=a;i++){
            f=f*i;
        }
 
    }
    printf("%d",f);
    return 0;
}