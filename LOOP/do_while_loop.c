#include <stdio.h>

int main() {
    int password;
    int correct_pass = 1234;

    do {
        printf("Password din: ");
        scanf("%d", &password);

        if (password != correct_pass) {
            printf("Vul password! Abar chesta korun.\n");
        }
    } while (password != correct_pass);

    printf("Login Successful!\n");

    return 0;
}
