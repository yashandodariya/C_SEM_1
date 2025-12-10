#include<stdio.h>
void main(){
	int n=1,sum=0,i=0;
	float avg;
	while(n>0){
	    printf("enter value of n: ");
	    scanf("%d",&n);
	    if(n==-1){
	    	break;
		}
	    sum=sum+n;
	    i++;
	    
	}
	avg=(sum)/i;
	printf("sum %d",sum);
	printf("\navg %f",avg);
	
}
