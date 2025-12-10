#include<stdio.h>
void main(){
	int n,sum=0,i=1;
	float avg;
	while(n>0){
		printf("enter value of n: ");
	    scanf("%d",&n);
	    sum=sum+n;
	    i++;
	}
	avg=(sum)/n;
	printf("%d",sum);
	printf("%f",avg);
	
}
