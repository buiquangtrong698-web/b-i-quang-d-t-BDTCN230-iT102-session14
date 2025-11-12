#include<stdio.h>
int sum(int a, int b){
	int c = a+b;
	return c;
}
int main(){
	int a,b;
	printf("Nhap vao a :");
	scanf("%d",&a);
	printf("Nhap vao b :");
	scanf("%d",&b);
	int result = sum(a,b) ;
	printf("Tong : %d",result);
	return 0;
}
