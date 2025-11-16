#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void xoaPhanTu(int arr[], int *n, int vitri) {
    for (int i = vitri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 8, 2, 9, 4};
    int n = 5;

    xoaPhanTu(a, &n, 2);

    inMang(a, n);

    return 0;
}
