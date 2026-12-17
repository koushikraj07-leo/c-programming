#include <stdio.h>

int main() {
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int len = sizeof(arr1) / sizeof(arr1[0]);
    int arr2[len];

    
    int index = 0;
    for (int i = 0; i < len; i++) {
        if (arr1[i] % 2 == 0) {
            arr2[index] = arr1[i];
            index++;
        }
    }

    
    for (int i = 0; i < len; i++) {
        if (arr1[i] % 2 == 0) {
            arr1[i] = arr2[index - 1];
            index--;
        }
    }

    
    for (int i = 0; i < len; i++) {
        printf("%d ", arr1[i]);
    }

    return 0;
}

