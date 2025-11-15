#include <stdio.h>

int main() {
    int n, i, large, small;
    int arr[100];

    printf("Enter size: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    large = small = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > large)
            large = arr[i];
        if (arr[i] < small)
            small = arr[i];
    }

    printf("Largest = %d\nSmallest = %d", large, small);

    return 0;
}