#include<stdio.h>
void main(){
	int n,i,sum=0,count=0;
	float avg;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("enter element of arr: ");
		scanf("%d",&a[i]);
		sum+=a[i];
	}
	avg=(sum/n);
	for(i=0;i<n;i++){
		if(a[i]>avg){
			count++;
		}
	}
		printf("avg= %f\n",avg);
	    printf("higher number than the average of an array= %d",count);
	    
}
