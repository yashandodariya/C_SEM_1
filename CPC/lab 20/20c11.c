#include <stdio.h>
void main() {
    char str1[100], str2[100];
    int n, i, ans= 0;
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    printf("Enter number: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        if (str1[i] != str2[i]) {
            ans = str1[i] - str2[i]; 
            break;
        }
        if (str1[i] == '\0' || str2[i] == '\0') {
            break; 
        }
    }

    printf("ans: %d\n", ans); 
}
