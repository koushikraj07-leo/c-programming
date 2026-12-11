#include <stdio.h>

int fact(int n) {
    int res = 1;

    for (int i = n; i >= 1; i--) {
        res = res * i;
    }

    return res;
}

int main() {
    int n = 5;

    printf("%d\n", fact(n));

    printf("%d", fact(8));

    return 0;
}