#include<stdio.h>
void main(){
	int i,j,n=5,m=0;
	char ch='A';
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			if(i%2==0){
		        printf("%c ",ch++);
	        }
	        else{
	        	printf("%d ",j);
				}
			}
		//	j=1;
	  	    printf("\n");
		
	}
}
