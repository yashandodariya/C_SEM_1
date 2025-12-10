#include<stdio.h>
void main(){
	int i,j,m=0,n=5;
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
		    if(m==1){
		    	m=0;
			}
			else{
				m=1;
			}
			printf("%d ",m);
		}
		
		
		printf("\n");
	}
}
