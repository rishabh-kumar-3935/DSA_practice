#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    char ch;
    printf("Enter the operator:");
    scanf(" %c",&ch);
    if(ch=='+'){
        printf("Addition of these two number is:%d",(a+b));

    }else if(ch=='-'){
        printf("Subtraction of these two number is:%d",(a-b));

    }else if(ch=='*'){
        printf("Multiplication of these two number is:%d",(a*b));

    }else if(ch=='/'){
        printf("division of these two number is:%d",(a/b));
    }else{
        printf("These operator is not valid");
    }
    return 0;
}
