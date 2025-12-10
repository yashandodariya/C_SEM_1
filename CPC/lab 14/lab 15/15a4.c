#include<stdio.h>
void main(){
	int a[100],i,n,search;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	}
	printf("enter value of search: ");
	scanf("%d",&search);
	for(i=0;i<n;i++){
		if(search==a[i]){
		    printf("search index=%d",i);
		}
}
}
