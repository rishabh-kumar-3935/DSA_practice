// #include<stdio.h>
//   int fact(int a){
//     int f=1;
//     for(int i=1;i<=a;i++){
//         f=f*i;
//     }
//     return f;
//   }

// int main(){
//     int n;
    
//     scanf("%d",&n);
//     int s=fact(n);
//     printf("factorial of given number is:%d",s);
// }
#include<stdio.h>
int factorial(int a){
    int fact(a);
    if(a==0){
        return 1;
    }
    return a*factorial(a-1);
}
int main(){
    int n;
    scanf("%d",&n);
    int s=factorial(n);
    printf("factorial of the given number is:%d",s);

}