#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void otp() {
    long long phone;
    int generated_otp, entered_otp;
    char new_pass[50], confirm_pass[50];

    srand(time(0));
    generated_otp = 100000 + rand() % 900000;

    printf("Enter phone number: ");
    scanf("%lld", &phone);

    printf("OTP sent to %lld is: %d\n", phone, generated_otp);

    while (1) {
        printf("Enter OTP: ");
        scanf("%d", &entered_otp);

        if (entered_otp == generated_otp) {
            printf("OTP Verified!\n");
            break;
        }
        printf("Wrong OTP! Try again.\n");
    }

    while (1) {
        printf("Enter new password: ");
        scanf("%s", new_pass);

        printf("Confirm password: ");
        scanf("%s", confirm_pass);

        if (strcmp(new_pass, confirm_pass) == 0) {
            printf("Password reset successfully!\n");
            break;
        }
        printf("Passwords do not match! Try again.\n");
    }
}

int main() {
    otp();
    return 0;
}
