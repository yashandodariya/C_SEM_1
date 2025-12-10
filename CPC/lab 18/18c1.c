#include <stdio.h>
#include<string.h>
void numbertoword(int n);

void main(){
    int n;
    printf("Enter value of n: ");
    scanf("%d",&n);
     if (n == 0) {
        printf("zero\n");
    } else {
        numbertoword(n);
    }
}
void numbertoword(int a){
	char str[200];
    char *one[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten",
                    "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen",
                    "eighteen", "nineteen" };
	char *ten[] = {"","", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety" };
    if (a>999) {
        strcat(str,one[a/1000]);
        strcat(str, "thousand");
        a%=1000;
    }
    if (a>99) {
        strcat(str,one[a/100]);
        strcat(str,"hundred");
        a%=100;
    }

    if (a>19) {
        strcat(str,ten[a/10]);
        strcat(str, " ");
        a%=10;
    }
    if (a>0) {
        strcat(str,one[a]);
    }
    str[strcspn(str, "\n")] = '\0';
    printf("%s\n", str);
}


