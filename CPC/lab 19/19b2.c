#include <stdio.h>
void uppercase(char str[]);
void main() {
    char str[100];
    printf("Enter a string: ");
    gets(str);
    uppercase(str);
}
void uppercase(char str[]) {
int i;
    for (i = 0; str[i] != '\0'; i++) {
        if(str[i]>='a' && str[i]<='z'){
        str[i]=str[i]-32;
        }
    }
    printf("Uppercase string: %s\n", str);
}
