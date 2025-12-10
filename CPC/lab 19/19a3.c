#include<stdio.h>
#include<string.h>
void main(){
	int str1[100],str2[100],n;
	printf("enter string 1: ");
	gets(str1);
	printf("enter string 2: ");
	gets(str2);
	printf("enter value of (1 for len,2 for cmp,3 for cpy,4 for cat,5 for rev,6 for lwr,7 for upr)n: ");
	scanf("%d",&n);
	if(n==1){
    	printf("s1=%d s2=%d\n",strlen(str1),strlen(str2));
    }
    if(n==2){
    	printf("cmp=%d\n",strcmp(str1,str2));
    }
    if(n==3){
    	printf("copy=%s\n",strcpy(str1,str2));
    }
    if(n==4){
	    printf("cat=%s\n",strcat(str1,str2));
	}
	if(n==5){
	    printf("s1=%s s2=%s",strrev(str1),strrev(str2));
    }
    if(n==6){
    	printf("si=%s s2=%s",strlwr(str1),strlwr(str2));
	}
	if(n==7){
		printf("s1=%s s2=%s",strupr(str1),strupr(str2));
	}
}
