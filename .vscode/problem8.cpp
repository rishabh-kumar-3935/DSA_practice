#include<stdio.h>
#include<string.h>
#include<math.h>
#include<stdlib.h>
int main(){
    char s[100];
    scanf("%[^\n]%*c",&s);//those operator which are used here it is used to include space in the character
    //if you want to take space in the group of character the we can use this for this.
    printf("Hello, world!\n%s",s);
    printf(s);
    return 0;
}

