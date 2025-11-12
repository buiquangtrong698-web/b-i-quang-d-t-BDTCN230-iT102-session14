#include<stdio.h>
#include<math.h>
int songuyento(int n){
	if(n<2){
		return 0;
	}else{
		for(int i=2;i<sqrt(n);i++){
			if(n%i==0){
				return 0;
			}
		}
	}
	return 1;
}
int main(){
	int n;
	printf("Nhap vao so tu nhien :");
	scanf("%d",&n);
	if(songuyento(n)){
		printf("True");
	}else{
		printf("False");
	}return 0;
}
