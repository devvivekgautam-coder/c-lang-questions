#include <stdio.h>

int main() {
    int n, sum = 0;
    int arr[100];

    printf("Enter size: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum = %d", sum);

    return 0;
}