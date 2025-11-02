#include<stdio.h>
#include<math.h>
int main(){
	int n,a,sum=0,scs=0,tmp;
	printf("nhap vao so nguyen n: ");
	scanf("%d",&n);
	tmp=n;
	int i;
	for(i=1;i<=n;i*=10){
		scs++;	
	}
	while(n>0){
		a=n%10;
		n/=10;
		sum+=pow(a,scs);
		
	}
	if(sum==tmp){
		printf("so nay la so armstrong");
		}
	else{
		printf("khong phai so armstrong");
	}
	
	return 0; 
}
