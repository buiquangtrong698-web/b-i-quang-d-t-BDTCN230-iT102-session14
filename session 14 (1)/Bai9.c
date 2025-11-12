#include<stdio.h>
int timUCLN(int a,int b){
    int temp;
    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int main(){
    int x=48,y=18;
    int ucln=timUCLN(x,y);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n",x,y,ucln);
    return 0;
}

