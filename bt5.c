#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void capNhatPhanTu(int *arr, int vitri, int giatri) {
    arr[vitri] = giatri;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 8, 2, 9, 4};
    int n = 5;

    capNhatPhanTu(a, 2, 100);

    inMang(a, n);

    return 0;
}
