#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    char d;
    printf("Enter the operator:");
    scanf(" %c",&d);
    switch(d){
        case '+':
        printf("Addition of these two number is:%d",(a+b));
        break;
        case '-':
        printf("Subtraction of these two number is:%d",(a-b));
        break;
        case '*':
        printf("Multiplication of these two numbe is:%d",(a*b));
        break;
        case '/':
        printf("division of these two number is:%d",(a/b));
        default:
        printf("invalid");
        break;
    }
    return 0;

}