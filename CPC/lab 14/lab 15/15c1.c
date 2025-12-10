#include<stdio.h>
void main(){
	int n,i,sl,l;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("enter element: ");
		scanf("%d",&a[i]);
	}
	 sl=a[0];
	 l=a[0];
	for(i=1;i<n;i++){
	if(l<a[i]){
	   sl=l;
	   l=a[i];
	}
	else if(a[i]>sl && a[i]!=l){
	   sl=a[i];
	}
}

     printf("largest=%d\n",l);
     printf("second largest=%d",sl);
 }

