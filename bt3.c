#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}

int main() {
    int a = 7;
    int b = 12;
    int ketqua;

    tinhTong(&a, &b, &ketqua);

    printf("Tong cua %d va %d la: %d\n", a, b, ketqua);

    return 0;
}


