// #include<stdio.h>
// #include<string.h>
// struct person{
//     char name[100];
//     int age;
//     float height;
// };
// int main(){
//  struct person man1;
//  strcpy(man1.name,"rishabh");
//   man1.age=18;
//   man1.height=5.10;
//   printf("name:%s\n",man1.name);
//   printf("age:%d\n",man1.age);
//   printf("height:%f",man1.height);
// }#
#include<stdio.h>
#include<string.h>
struct person {
    char name[100];
    int age;
    float height;

};
int main(){
    struct person man1;
    strcpy(man1.name,"rishabh");
    man1.age=18;
    man1.height=5.9;
    printf("name:%s\n",man1.name);
    printf("age:%d\n",man1.age);
    printf("height:%f",man1.height);
}