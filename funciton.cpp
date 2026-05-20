#include<stdio.h>
struct student{
    char name[100];
    int age;
    float marks;
    int rollNo;

};
int main(){
    struct student student1={"rishabh",18,85.4,16};
    printf("Name:%s\n",student1.name);
    printf("Age:%d\n",student1.age);
    printf("Marks:%d\n",student1.marks);
    printf("ROLL NO:%d\n",student1.rollNo);
    return 0;
}