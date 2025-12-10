#include<stdio.h>
void main(){
	char ch;
	printf("enter a value of ch ");
	scanf("%c",&ch);
	((ch>='a' && ch<='z' || ch>='A' && ch<='Z'))?(printf("ch is alphbet")):(printf("ch is not alphbet"));
}
