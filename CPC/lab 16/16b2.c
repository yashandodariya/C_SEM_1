#include<stdio.h>
void main(){
	int a[3][3],i,j,k;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("enter value of element: ");
			scanf("%d",&a[i][j]);
			
		}
	}
	int b[3][3];
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			b[i][j]=0;
		}
	}

	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			for(k=0;k<3;k++){
				 b[i][j]+=a[i][k]*a[k][j];
			}
		}
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf(" %d ",b[i][j]);
	}
	printf("\n");
}
}
