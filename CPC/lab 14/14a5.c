#include<stdio.h>
void main(){
	int i,count=0,h[5],w[5];
	for(i=0;i<5;i++){
		printf("enter value of height: ");
		scanf("%d",&h[i]);
		printf("enter value of weight: ");
		scanf("%d",&w[i]);		
	}
	for(i=0;i<5;i++){
		if(h[i]>170 && w[i]<50){
			count++;
		}
    }
		
	
	printf("%d",count);
	
}
