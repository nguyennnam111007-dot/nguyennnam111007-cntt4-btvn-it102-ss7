#include<stdio.h>

int main(){
	int number,a,sum=0;
	printf("nhap vao so nguyen duong: ");
	scanf("%d",&number);
	while(number>0){
		a=number%10;
		number/=10;
		sum=sum*10+a;
	}
	printf("so sau khi dao la: %d",sum);
	
	return 0;
}
