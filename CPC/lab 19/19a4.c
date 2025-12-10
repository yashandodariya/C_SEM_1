#include <stdio.h>
int findCharacter(char str[], char ch);
void main() {
    char str[100], ch;
    int index;
    printf("Enter a string: ");
    gets(str); 
    printf("Enter the character: ");
    scanf("%c", &ch);
    index = findCharacter(str, ch);
    if (index !=-1) {
        printf("Character '%c' found at position %d.\n", ch, index + 1);
    } else {
        printf("Character '%c' not found in the string.\n", ch);
    }
}
int findCharacter(char str[], char ch) {
int i;
    for ( i = 0; str[i] != '\0'; i++) { 
        if (str[i] == ch) {
            return i; 
        
          }
        }
        return -1;
    
}
