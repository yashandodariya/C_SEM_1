#include<stdio.h>
void main(){
	int a[3][3],pos=0,neg=0,zero=0,i,j;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("enter element: ");
			scanf("%d",&a[i][j]);
			if(a[i][j]>0){
				pos++;
			}
			else if(a[i][j]<0){
				neg++;
			}
			else{
				zero++;
			}
		}
	}
	printf("positive=%d\nnegative=%d\nzero=%d",pos,neg,zero);
}
