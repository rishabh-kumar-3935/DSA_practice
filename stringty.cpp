#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    char t[100];
    fgets(s,sizeof(s),stdin);
    // strcpy(t,s);
    // printf("String after copy the first one:%s",t);
    fgets(t,sizeof(t),stdin);
    int x =strcmp(s,t);
    if(x==0){
        printf("both string are same");
    }else{
        printf("both are different string");
    }
    
}
           //code which are writeen below it is correct atomatically add a new line at the end of string
// #include<stdio.h>           //printf()does not add a new line at the end of string
// int main(){
//     char s[]="hello,world";
//     puts(s);
//     return 0;
// }