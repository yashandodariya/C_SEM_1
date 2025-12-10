#include<stdio.h>
void main(){
	int a[100],n,sum=0,max,min,i;
	float avg;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter element: ");
		scanf("%d",&a[i]);
		sum=sum+a[i];
	}
	 max=a[0];
	 min=a[0];
	for(i=0;i<n;i++){
	if(max<a[i]){
	   max=a[i];
	}
	else{
	   min=a[i];
	}
}
	avg=(sum/n);
	printf("avg=%f\n",avg);
	printf("sum=%d",sum);
	printf("max=%d\n",max);
	printf("min=%d\n",min);
}
