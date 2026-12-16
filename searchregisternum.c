#include <stdio.h>

int main() {
    int count, i, searchRoll, flag = 0, target = 0;

    printf("Enter students count: ");
    scanf("%d", &count);

    int regNum[count];
    printf("Enter register numbers:\n");
    for (i = 0; i < count; i++) {
        scanf("%d", &regNum[i]);
    }
    printf("successfully roll numbers are added\n");
    printf("Enter roll number to search: ");
    scanf("%d", &searchRoll);

    for (i = 0; i < count; i++) {
        if (regNum[i] == searchRoll) {
            flag = 1;
            target = 1;
            break;
        }
    }

    if (target == 1) {
        printf("Roll number already registered\n");
    } else {
        printf("Not registered. Press 1 for register, press 2 for exit\n");
    }

    return 0;
}
