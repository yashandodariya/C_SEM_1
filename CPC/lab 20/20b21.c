#include <stdio.h>
void main() {
    char str[100];
     int length = 0;
    printf("enter string: ");
    gets(str);
    while (str[length]!='\0') {
        length++;
    }
    printf("Length of string: %d\n", length);
}
