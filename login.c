#include <stdio.h>
#include <string.h>
#include "login.h"

void login() {

    char username[20];
    char password[20];

    while(1) {

        printf("\n========== LOGIN SYSTEM ==========\n");

        printf("Enter Username: ");
        scanf("%s", username);

        printf("Enter Password: ");
        scanf("%s", password);

        if(strcmp(username, "admin") == 0 && strcmp(password, "1234") == 0) {
            printf("\nLogin Successful!\n");
            break;
        }
        else {
            printf("\nInvalid Username or Password!\n");
        }
    }
}