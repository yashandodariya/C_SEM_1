#include<stdio.h>
void main(){
	char str[100],*ptr=str;
	int length=0;
	printf("enter  string: ");
	gets(str);
	while(*ptr!='\0'){
		length++;
		ptr++;
	}
	printf("length=%d\n",length);
}
