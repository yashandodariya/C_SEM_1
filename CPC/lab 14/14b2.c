#include<stdio.h>
#include<math.h>
void main(){
	int n,i,sum=0;
	float avg,pro=1.0,hsum=0.0,gmean,hmean;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("enter element of arr: ");
		scanf("%d",&a[i]);
		sum+=a[i];
		pro*=a[i];
		hsum+=(1.0/a[i]);
	}
	avg=(sum/n);
	gmean=pow(pro,(1.0/n));
	hmean=n/hsum;
	printf("avg=%f\n",avg);
	printf("gmean=%f\n",gmean);
	printf("hmean=%f",hmean);
}
