#include<stdio.h>

int main(){
	int n,x;
	int count = 0;
	
	printf("Yeu cau nguoi dung nhap vao gia tri n: ");
	scanf("%d",&n);
	printf("Yeu cau nguoi dung nhap vao gia tri x: ");
	scanf("%d",&x);
	
	while(x>0){
		int i = n % 10;
		if(i==x){
			count++;
		}
		n /= 10;
	}
	printf("vay so lan %d xuat hien trong number la: %d",x,count);
		
	return 0;
}


//B1 Khoi tao 3 bien count = 0,n,x
//B2 cho nguoi dung nhap vao gia tri cua 2 bien n va x
//B3 Su dung vong lap while phan tach tung chu so cua moi hang
//roi so sanh voi x -->neu chu so do ==x -> tang bien count len 1
//B4 In ra ket qua
