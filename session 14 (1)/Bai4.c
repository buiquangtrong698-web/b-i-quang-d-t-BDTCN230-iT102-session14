#include<stdio.h>
void inmang(int a[],int n){
	printf("cac phan tu trong mang la :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}
int main(){
	int n;
	printf("Nhap so luong phan tu :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}
	inmang(a,n);
	return 0;
} 
