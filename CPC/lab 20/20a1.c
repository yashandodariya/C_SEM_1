#include <stdio.h>
void main() {
    char str[100];
    int start, end, Palindrome = 1;
    printf("Enter a string: ");
    gets(str);
    for (end=0;str[end]!='\0';end++){
	}
   // end--; 
    for (start=0;start<end;start++,end--) {
        if (str[start]!=str[end]) {
            Palindrome=0; 
            break;
        }
    }
    if (Palindrome){
        printf("string is a palindrome.\n");
    }
    else{
        printf("string is not a palindrome.\n");
    }
}
