#include<stdio.h>
#include<stdlib.h>

int main(){
	int n,x;
	int count = 0;
	int i;
	
	printf("Yeu cau nguoi dung nhap vao gia tri n: ");
	scanf("%d",&n);
	printf("Yeu cau nguoi dung nhap vao gia tri x: ");
	scanf("%d",&x);
	n=abs(n);
	
	do{
		i = n % 10;
		if(i==x){
			count++;
		}
		n /= 10;
	}while(n!=0);
		
	printf("Chu so %d xuat hien %d lan.\n", x, count);
		
	return 0;
}


//B1 Khoi tao 3 bien count = 0,n,x
//B2 cho nguoi dung nhap vao gia tri cua 2 bien n va x
//B3 Su dung vong lap while phan tach tung chu so cua moi hang
//roi so sanh voi x -->neu chu so do ==x -> tang bien count len 1
//B4 In ra ket qua
