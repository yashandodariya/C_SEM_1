#include<stdio.h>
void main(){
	int n;
	printf("enter value of n: ");
	scanf("%d",&n);
	switch(n){
		case 1:	
			printf("jan: days=31");
		    break;
		case 2:	
			printf("feb: days=28");
		    break;
	    case 3:	
			printf("march: days=31");
		    break;
	    case 4:	
			printf("april: days=30");
		    break;
	    case 5:	
			printf("may: days=31");
		    break;
		case 6:	
			printf("june: days=30");
		    break;
		case 7:	
			printf("july: days=31");
		    break;
		case 8:	
			printf("aug: days=31");
		    break;		    
		case 9:	
			printf("sep: days=30");
		    break;		    
		case 10:	
			printf("oct: days=31");
		    break;		    
		case 11:	
			printf("nov: days=30");
		    break;		    
	    case 12:	
			printf("dec: days=31");
		    break;		    
	
	
	  default: printf("the value is n>12");
	}
	
}
