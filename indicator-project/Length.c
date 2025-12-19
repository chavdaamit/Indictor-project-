#include <stdio.h>

int main(){


    char str[100];
    char *p;
    int  count=0;

    printf("Enter any string\n");
    fgets(str,100,stdin);

    p=str;

    while(*p !='\0'&& *p !='\n'){

        count++;
        p++;
    }

    printf("the length of a string %d",count);


    return 0;
}