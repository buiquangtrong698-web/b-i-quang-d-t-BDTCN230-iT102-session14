#include<stdio.h>
int giaithua(int n){
	if(n<0) printf("KHong thoa man");
	int sum =1;
	for(int i=1;i<=n;i++){
		sum *= i;
	}
	return sum;
}
int main(){
	int n;
	printf("Nhap vao so nguyen n :");
	scanf("%d",&n);
	printf("Giai thua cua %d la %d :",n,giaithua(n));
	return 0;
}

