#include<stdio.h>
void main(){
	int n,i0=0,i1=0,i2=0,i3=0,i4=0,i5=0,i6=0,i7=0,i8=0,i9=0,rem;
	printf("enter value of n: ");
	scanf("%d",&n);
	if(n<0){
		n=-n;
	}
	for(;n>0;n/=10){
		rem=n%10;
		
		switch(rem){
			case 0:
				i0++;
		        break;
		    case 1:
				i1++;
		        break;    
			case 2:
				i2++;
		        break;
			case 3:
				i3++;
		        break;
			case 4:
				i4++;
		        break;
			case 5:
				i5++;
		        break;
			case 6:
				i6++;
		        break;
			case 7:
				i7++;
		        break;
			case 8:
				i8++;
		        break;
			case 9:
				i9++;
		        break;		
		}
	}
	if(i0>0){
		printf("digit 0 is %d times\n",i0);
	}
	if(i1>0){
		printf("digit 1 is %d times\n",i1);
	}
	if(i2>0){
		printf("digit 2 is %d times\n",i2);
	}
	if(i3>0){
		printf("digit 3 is %d times\n",i3);
	}
	if(i4>0){
		printf("digit 4 is %d times\n",i4);
	}
	if(i5>0){
		printf("digit 5 is %d times\n",i5);
	}
	if(i6>0){
		printf("digit 6 is %d times\n",i6);
	}
	if(i7>0){
		printf("digit 7 is %d times\n",i7);
	}
	if(i8>0){
		printf("digit 8 is %d times\n",i8);
	}
	if(i9>0){
		printf("digit 9 is %d times\n",i9);
	}
}
