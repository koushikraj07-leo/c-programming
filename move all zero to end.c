#include <stdio.h>

int main() {
    int arr[] = {1, 0, 2, 0, 3, 0, 4, 5};
    int len = sizeof(arr) / sizeof(arr[0]);
    int index = 0;

    
    for (int i = 0; i < len; i++) {
        if (arr[i] != 0) {
            arr[index] = arr[i];
            index++;
        }
    }

    
    while (index < len) {
        arr[index] = 0;
        index++;
    }

    
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}