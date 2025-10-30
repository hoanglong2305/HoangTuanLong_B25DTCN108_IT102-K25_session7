#include<stdio.h>
#include<math.h>
int main(){
	//B1 Khai bao bien n
	//B2 Cho nguoi dung nhap vao gia tri n
	//B3 Di tim cac cap so thoa man a^3+b^3 = n va a,b>=0
	//--tao 2 vong lap for
	//--+Vong lap for 1 thi chung ta khoi tao i = 0,dieu kien a^3 <=n,i++
	//---+vong lap for 2 thi chung khoi tao j = 0;b^3 <=n;j++
	//----->kiem tra neu a ^3 + b^3 ==0 --> in ra i va j
	int n;
	printf("Nhap so n: ");
	scanf("%d",&n);
	for (int a=0;a*a*a<=n;a++){
		for (int b=0;b*b*b<=n;b++){
			if(pow(a,3)+pow(b,3)==n){
				printf("%d,%d\n",a,b);
			}
		}
	}
	return 0;
}
