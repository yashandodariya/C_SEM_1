#include<stdio.h>
void main(){
	int n,odd=0,even=0,i=1;
	while(i<=10){
	printf("enter value of n");
	scanf("%d",&n);
	if(n%2==0){
		even++;
	}
	else{
		odd++;
	}
	i++;

	}
	printf("even count%d ",even++);
	printf("odd count%d ",odd++);
	
}
