#include<stdio.h>
#include<string.h>
#include "parking.h"

int check_login() {
    char u[100], p[100];
    FILE *f;

    f = fopen("pass.txt", "r");

    if (f == NULL) {
        printf("--- Setup Admin ---\n");
        printf("Set Name: ");
        scanf(" %[^\n]", my_user); 
         
        printf("Set Pass: ");
        scanf("%s", my_pass);

        f = fopen("pass.txt", "w");
        fprintf(f, "%s\n%s", my_user, my_pass);
        fclose(f);

        printf("Please restart the program.\n");
        return 0;
    }

    fscanf(f, " %[^\n]", my_user);
    fscanf(f, " %s", my_pass);
    fclose(f);

    printf("\n-----PARKING LOT MANAGEMENT SYSTEM-----\n");
    printf("\n--- Login ---\n");
    printf("Enter Name: ");
    scanf(" %[^\n]", u);
    printf("Enter Pass: ");
    scanf("%s", p);

    
    if (strcmp(u, my_user) == 0 && strcmp(p, my_pass) == 0) {
        printf("Login OK!\n");
        return 1;
    } else {
        printf("Wrong password!\n");
        return 0;
    }
}