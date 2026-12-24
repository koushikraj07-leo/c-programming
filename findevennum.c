#include <stdio.h>

void print_even(int n1, int n2) {
    if (n1 ==n2+1) {
        return;
    }
    if (n1 % 2 == 0) {
        printf("%d ", n1);
    }
    n1++;
    print_even(n1, n2);
}

int main() {
    int n1 = 1, n2 = 10;
    print_even(n1, n2);
    return 0;
}
