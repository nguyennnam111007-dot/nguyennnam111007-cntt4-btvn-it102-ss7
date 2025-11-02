#include<stdio.h>

int main(){
	int a,b,isprime;
	printf("nhap vao [a,b]: ");
	scanf("%d%d",&a,&b);
	printf("so nguyen to la: ");
	int i,j;
	for(i=a;i<=b;i++){
		isprime=1;
		for(j=2;j<i;j++){
			if(i%j==0){
				isprime=0;
				break;
			}	
		}
			
		if(isprime==1){
			printf("%d	",i);
			
		}
	}
	
	
