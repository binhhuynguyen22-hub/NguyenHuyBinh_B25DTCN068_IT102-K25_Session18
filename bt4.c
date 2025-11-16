#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int a[] = {3, 7, 1, 9, 4};
    int n = 5;

    inMang(a, n);

    return 0;
}
