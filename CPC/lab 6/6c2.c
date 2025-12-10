#include<stdio.h>
void main(){
	int red,green,blue;
	float white,cyan,magenta,yellow,black,r,g,b;
	printf("enter value of red(o-255): ");
	scanf("%d",&red);
	printf("enter value of green(o-255): ");
	scanf("%d",&green);
	printf("enter value of blue(o-255): ");
	scanf("%d",&blue);
	if(red==0 && green==0 && blue==0){
		cyan=0.0;
		magenta=0.0;
		yellow=0.0;
		black=1.0;
	}
	else{
		r=red/255.0;
		g=green/255.0;
		b=blue/255.0;
		white=(r>g)?((r>b)?r:b):((g>b)?g:b);
		cyan=(white-r)/white;
		magenta=(white-g)/white;
        yellow=(white-b)/white;
        black=1.0-white;	
	}
	printf(" c=%.2f\n m=%.2f\n y=%.2f\n k=%f",cyan,magenta,yellow,black);
		
	}

