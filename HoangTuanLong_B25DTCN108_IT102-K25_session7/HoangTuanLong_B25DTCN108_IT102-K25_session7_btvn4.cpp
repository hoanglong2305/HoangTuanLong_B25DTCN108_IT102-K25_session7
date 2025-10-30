#include<stdio.h>

int main(){
	int length;
	int width;
	printf("Nhap chieu dai m: ");
	scanf("%d",&length);
	printf("Nhap chieu rong n: ");
	scanf("%d",&width);
	if(length<=0||width<=0){
		printf("Gia tri chieu dai va chieu rong khong hop le");
		return 1;
	}
	int i,j;
	for(i=0;i<length;i++){
		for(j =0;j<width;j++){
			putchar('*');
		}
		putchar('\n');
	}
	return 0;
}
