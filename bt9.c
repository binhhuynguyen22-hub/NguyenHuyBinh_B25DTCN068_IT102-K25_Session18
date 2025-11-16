#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void themPhanTu(int arr[], int *n, int vitri, int giatri) {
    for (int i = *n; i > vitri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vitri] = giatri;
    (*n)++;
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[100] = {5, 8, 2, 9, 4};
    int n = 5;

    themPhanTu(a, &n, 2, 100);

    inMang(a, n);

    return 0;
}
