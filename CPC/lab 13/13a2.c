#include<stdio.h>
void main(){
	int i,j,n=5,m=1;
	for(i=1;i<=n;i++){
		for(j=1;j<=6-i;j++){
			printf("%d",m++);
		}
		printf("\n");
		m=m-n;
	}
}
