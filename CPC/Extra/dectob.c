#include<stdio.h>
void main(){
	int n,rem,sum=0,i=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n>0){
	rem=n%2;
 	rem+=sum;
 	n=n/2;
	}
	printf("%d",rem);
}
