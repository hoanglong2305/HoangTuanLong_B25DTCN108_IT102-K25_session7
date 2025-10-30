#include<stdio.h>
#include<math.h>

int main(){
	int firstNumber, secondNumber;
	int isPrime;
	int i, j;

	printf("Yeu cau nhap vao 2 gia tri nguyen duong a va b: ");
	
	do{
		scanf("%d %d", &firstNumber, &secondNumber);
		
		if(firstNumber <= 0 || secondNumber <= 0){
			printf("Day khong phai 2 so nguyen duong, vui long nhap lai: ");
		} else if (firstNumber >= secondNumber) {
			printf("So %d khong nho hon %d, vui long nhap lai: ", firstNumber, secondNumber);
		}
		
	} while(firstNumber >= secondNumber);
	printf("Cac so nguyen to trong khoang %d --> %d la: \n", firstNumber, secondNumber);
	
	for(i = firstNumber; i <= secondNumber; i++){
		isPrime = 1;
		if(i < 2){
			isPrime = 0;
		} else {
			for(j = 2; j <= sqrt(i); j++){
				if(i % j == 0){
					isPrime = 0;
					break; 
				}
			}
		}
		if(isPrime == 1){
			printf("%d ", i);
		}
	}
	return 0;
}

