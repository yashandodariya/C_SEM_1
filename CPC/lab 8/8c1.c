#include<stdio.h>
void main(){
	int i=1,sqr,sum=0,count=1;
	float avg;
	while(count<=10){
		sqr=i*i;
		if(sqr%10==9){
			sum=sum+sqr;
			count++;
		}
		i++;
	}
		
	
		avg=sum/10;
		printf("sum %d\n",sum);
		printf("avg %.2f",avg);
		
	
}
