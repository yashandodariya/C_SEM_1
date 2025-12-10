#include<stdio.h>
void main(){
	int m,y,leap,days;
	printf("enter value of m ");
	scanf("%d",&m);
	printf("enter value of y ");
	scanf("%d",&y);
    leap=(y%4==0 && y%100!=0)||(y%400==0);
	switch(m){
		
		case 1:
			printf("jan: days=31");
		    break;
		case 2:
		{
         	days=leap?29:28;
			printf("%d",days);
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
}
