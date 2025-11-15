#include <stdio.h>

int main() {
    int n, a = 0, b = 1, c;
    int *p = &a;
    int *q = &b;

    printf("Enter how many terms you want: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; i++) {
        printf("%d ", *p);

        c = *p + *q;
        *p = *q;
        *q = c;
    }

    return 0;
}