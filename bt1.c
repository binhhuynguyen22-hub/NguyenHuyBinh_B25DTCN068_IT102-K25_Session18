#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int main() {
    int a = 10;
    int *p = &a;

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", &a);

    printf("Gia tri cua a thong qua con tro (*p): %d\n", *p);
    printf("Dia chi ma p dang tro toi: %p\n", p);

    return 0;
}


