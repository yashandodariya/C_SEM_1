#include<stdio.h>
void main(){
	int i,j,m=1,n=5;
	for(i=0;i<n;i++){
		for(j=0;j<=i;j++){
			printf("%d ",m++);
		}
		printf("\n");
	}
}
