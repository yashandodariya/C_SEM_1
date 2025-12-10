#include<stdio.h>
void main(){
	int i,j,a[20][2];
	for(i=0;i<20;i++){
		printf("enter the roll number: ");
		scanf("%d",&a[i][0]);
		printf("enter value of marks: ");
		scanf("%d",&a[i][1]);
	}
	for(i=0;i<20;i++){
		for(j=0;j<2;j++){
		printf("%d",a[i][j]);	
    }
    printf("\n");
	
	
}
	
	
}
