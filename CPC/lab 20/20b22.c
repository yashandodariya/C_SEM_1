#include <stdio.h>
void main() {
    char str[100],cstr[100];
    int i = 0;
    printf("enter string: ");
    gets(str);
    while (str[i]!='\0') {
        cstr[i]=str[i];
        i++;
    }
    cstr[i]='\0';  
    printf("str:%s\n", str);
    printf("cstr:%s\n", cstr);
}
