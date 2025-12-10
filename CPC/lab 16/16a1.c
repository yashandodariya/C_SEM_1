#include<stdio.h>
void main(){
	int a[100][100],i,j,row,col;
	printf("enter value of row: ");
	scanf("%d",&row);
	printf("enter value of col: ");
	scanf("%d",&col);
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("enter value of element: ");
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	}

	

