#include <stdio.h>
void replaceC(char str[], char oldChar, char newChar);
void main() {
    char str[100];
    char oldChar, newChar;
    printf("Enter a string: ");
    gets(str);
    printf("Enter the character to replace: ");
    scanf(" %c", &oldChar);
    printf("Enter the new character: ");
    scanf(" %c", &newChar);
    replaceC(str, oldChar, newChar);
    
}
void replaceC(char str[], char oldChar, char newChar) {
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }
    printf("Modified string: %s\n", str);
}
