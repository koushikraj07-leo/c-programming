#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 1, 5};
    int len = sizeof(arr) / sizeof(arr[0]);
    int i, j, f;

    printf("Repeated numbers are: ");
    for (i = 0; i < len; i++) {
        f = 0;

        for (j = 0; j < len; j++) {
            if (arr[i] == arr[j]) {
                f++;
            }
        }

        if (f > 1) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
