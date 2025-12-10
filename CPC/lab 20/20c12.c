#include <stdio.h>
void main() {
    char str[100], cstr[100];
    int n, i;
    printf("Enter source string: ");
    gets(str); 
    printf("Enter number : ");
    scanf("%d",&n);
    for (i=0;i<n && str[i]!='\0';i++) {
        cstr[i]=str[i];  
    }
 //   for (;i<n;i++) {
        cstr[i] = '\0';
   // }
    printf("Copied string: %s\n", cstr);
}
