#include<stdio.h>
void main(){
	int a[100][100],b[100][100],sum[100][100],i,j,row,col;
	printf("enter value of row: ");
	scanf("%d",&row);
	printf("enter value of col: ");
	scanf("%d",&col);
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("enter value of element for a: ");
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("enter value of element for b: ");
			scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			sum[i][j]=a[i][j]+b[i][j];
	}
	}
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("sum of a and b %d",sum[i][j]);
		}
		printf("\n");
	}
}

