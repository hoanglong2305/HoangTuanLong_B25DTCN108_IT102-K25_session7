#include <stdio.h>

int main() {
    int number;
    int reserveN = 0;
    int charnumber;

    printf("Nhap vao so nguyen n: ");
    scanf("%d", &number);

    int i = 1;
    
    if (number < 0) {
        i = -1;
        number = -number;
}
    while (number != 0) {
        charnumber = number % 10;
        reserveN = reserveN * 10 + charnumber;
        number /=10;
    }
    reserveN = reserveN * i;

    printf("So dao nguoc la: %d\n", reserveN);
    return 0;
}
