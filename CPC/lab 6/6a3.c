#include<stdio.h>
void main(){
	char ch;
	printf("enter value ch= ");
	scanf("%c",&ch);
	if(ch>='a' && ch<='z'){
		printf("ch is lower case");
	}
	else if(ch>='A' && ch<='Z'){
		printf("ch is upper case");
	}
	else if(ch>='0' && ch<='9'){
		printf("ch is digit");
	}
	else{
		printf("ch is special character");
	}
}
