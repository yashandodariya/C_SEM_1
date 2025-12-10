#include <stdio.h>
void main() {
    char str1[100],str2[100];
    int i=0,ans=0;
    printf("enter string 1: ");
    gets(str1);
    printf("enter string 2: ");
    gets(str2);
    while (str1[i]!='\0' && str2[i]!='\0') {
        if (str1[i]!=str2[i]) {
            ans=str1[i]-str2[i];  
            break;
        }
        i++;
    }
    if (ans==0){
        ans=str1[i]-str2[i];  
    }
    printf("Comparison : %d ", ans);
}
