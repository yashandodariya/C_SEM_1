#include <stdio.h>
void main() {
    char str[100], cstr[100],*strptr = str,*cstrptr = cstr;
    printf("Enter a string: ");
    gets(str);
    for (;*strptr!='\0';strptr++,cstrptr++) {
        *cstrptr = *strptr;
    }
    *cstrptr = '\0'; 

    printf("Original string (str): %s\n", str);
    printf("Copied string (cstr): %s\n", cstr);
}
