#include<stdio.h>
void main(){
	int n,rem,b=0,i=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n>0){
	rem=n%2;
    b+=rem*i;
 	n=n/2;
 	i*=10;
	}
	printf("%d",b);
}
