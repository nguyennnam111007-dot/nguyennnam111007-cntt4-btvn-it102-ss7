#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("nhap vao so nguyen duong n: ");
	scanf("%d",&n);
	int i,j;
	for(i=0;pow(i,3)<=n;i++){
		for(j=0;pow(j,3)<=n;j++)
			if(pow(i,3)+pow(j,3)==n){
				printf("(%d,%d)\n",i,j);
			}	
	}
	
	return 0;
}
