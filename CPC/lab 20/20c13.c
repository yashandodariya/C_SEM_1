#include <stdio.h>
void main() {
    char str1[100], str2[100];
    int n, i, j;
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    printf("Enter number: ");
    scanf("%d", &n);
    for (i=0;str1[i]!='\0';i++){
    }
    for (j=0;j<n && str2[j]!='\0';j++) {
        str1[i+j]=str2[j];  
    }
    str1[i+j]='\0';
    printf("Concatenated string: %s\n", str1);
}
