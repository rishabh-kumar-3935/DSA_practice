// #include<stdio.h>
// #include<string.h>
// #include<math.h>
// int main()
// {
//     char hexa[100];
//     printf("enter the hexadecimal no");
//     scanf("%s",hexa);
//     int j=0, s=0;
//     int len= strlen(hexa);
//     for(int i=len-1;i>='\0';i--)//11AB
//     {
//         if(hexa[i]>='0'&&hexa[i]<='9')
//         {
//             s=s+(hexa[i]-48)*pow(16,j);
//             j++;
//         }
//          if(hexa[i]>='A'&&hexa[i]<='F')
// {
//     s=s+(hexa[i]-55)*pow(16,j);//0+11*1=11,11+10*16=171,
//     j++;
// }
//     }
//     printf("hexa decimal of%s is %d",hexa,s);
// }
#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){
    char hexa[100];
    scanf("%s",&hexa);
    int j,s;
    j=0;s=0;
    int len =strlen(hexa);
    for(int i=len-1;i>='\0';i--){
        if(hexa[i]>='0'&&hexa[i]<='9'){
            s=s+(hexa[i]-48)*pow(16,j);
            j++;
        }
        if(hexa[i]>='A'&&hexa[i]<='F'){
            s=s+(hexa[i]-55)*pow(16,j);
            j++;
        }

    }
    printf("%d",s);
}

