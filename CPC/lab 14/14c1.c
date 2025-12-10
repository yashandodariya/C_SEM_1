#include<stdio.h>
void main(){
	int n,i,j,count=0,k;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n],b[n];
	for(i=0;i<n;i++){
			printf("enter element: ");
			scanf("%d",&a[i]);
		//	b[i]=-1;	
		}
		for(i=0;i<n;i++){
		   	for(j=i+1;j<n;j++){
			if(a[i]==a[j]){
				for(k=j;k<=n-i;k++){
					a[k]=a[k+1];
				}
				count++;
				n--;
				j--;
			}
		}
	}
		printf("total duplicate number=%d",count);
				
			    	
		
			
		}
	
	   
	   
