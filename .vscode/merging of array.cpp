#include<stdio.h>//this is program for merging two array
int main(){
    
    int x;
   int a1[5]={1, 2, 3, 4, 5};
   int a2[5]={6, 7, 8, 9, 10};
    for(int i=0;i<5;i++){
      printf("%d,",a1[i]);
    }
    printf("\n");
    for(int i=0;i<5;i++){
        printf("%d,",a2[i]);
    }
    printf("\n");
    printf("A new array after the merging\n");
    for(int i=0;i<5;i++){
        x=a1[i];
        printf("%d,",x);
    }
    for(int i=5;i<10;i++){
        x=a2[-5+i];
        printf("%d,",x);
    }
    return 0;

}