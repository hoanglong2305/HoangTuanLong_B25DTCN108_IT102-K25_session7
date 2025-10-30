#include <stdio.h>

int main() {
    int number;
    int reserveN = 0;
    int i;

    printf("Nhap vao mot so nguyen duong n: ");
    scanf("%d", &number);
    if (number <= 0) {
        printf("Vui long nhap mot so nguyen duong.\n");
        return 1;
    }
    while (number != 0) {
        i = number % 10;
        reserveN = reserveN * 10 + i;
        number = number / 10;
    }
    printf("So dao nguoc: %d\n", reserveN);

    if (number == reserveN) {
        printf("Ket luan: KHONG PHAI la so doi xung.\n", number);
    }else{
        printf("Ket luan: LA so doi xung .\n", number);
    }

    return 0;
}
