#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int a[] = {4, 7, 1, 9, 3};
    int n = 5;

    int giatri = 9;
    int vitri = timKiem(a, n, giatri);

    printf("Vi tri tim duoc: %d\n", vitri);

    return 0;
}
