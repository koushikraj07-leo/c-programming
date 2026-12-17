#include <stdio.h>

int main() {
    int arr[] = {1, 2, 0, 3, 4, 5};
    int len = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < len - 1; i++) {
        if (arr[i] == 0) {
            arr[i] = arr[i + 1];
            arr[i + 1] = 0;
        }
    }

    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
