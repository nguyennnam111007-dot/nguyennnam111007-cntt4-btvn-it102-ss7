#include<stdio.h>
/*b1: khai bao bien x,n,tmp,a;
b2: nhap vao bien x,n 
b3 tach ky tu bien n roi so sanh ky tu vua duoc tach voi x neu x==tmp thi a++
b4 in ra a	
*/

int main(){
	int x,n,tmp=0,a;
	printf("nhap vao so nguyen n va x(0-9): ");
	scanf("%d%d",&n,&x);
	while(n>0){
		a=n%10;
		if(a==x){
			tmp++;
		}
		n/=10;
	}
	printf("so lan x xuat hien trong n la: %d",tmp++);
	
	return 0;
}
