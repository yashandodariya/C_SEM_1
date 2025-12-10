#include <stdio.h>
void main() {
    char str[100], *str1=str, *cstr1=str;
    printf("Enter a string: ");
    gets(str);
   // str1 = str;
    //cstr1 = str; 
    while (*str1 != '\0') {
        if ((*str1 >= 'A' && *str1 <= 'Z') || (*str1 >= 'a' && *str1 <= 'z') || (*str1 >= '0' && *str1 <= '9')) {
            *cstr1 = *str1;  
            cstr1++;         
        }
        str1++; 
    }
    *cstr1 = '\0';
    printf("Modified string: %s\n",cstr1);
}
