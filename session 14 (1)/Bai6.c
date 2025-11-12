#include<stdio.h>
int somax(int a[],int n){
	int max = a[0];
	for(int i=0;i<n;i++){
		if(a[i]>max) max = a[i];
	}return max;
}
int main(){
	int n ;
	printf("Nhap vao so luong phan tu cua mang :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}int max = somax(a,n);
	printf("Gia tri lon nhat mang la : %d ",max);
	return 0;
}

