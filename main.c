#include<stdio.h>
#include "parking.h"

struct Car list[50];
int total = 0;
char my_user[100];
char my_pass[100];

int main() {
    if (check_login() == 0) {
        return 0; 
    }

    int choice;
    while(1) {
        printf("\n1. Vehicle Entry\n2. Vehicle Exit\n3. Search Vehicle\n4. Show Report\n5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 1)
         vehicle_entry();
        else if (choice == 2) 
        vehicle_exit();
        else if (choice == 3)
         search_vehicle();
        else if (choice == 4) 
        show_report();
        else if (choice == 5)
         break;
        else 
        printf("Wrong choice!\n");
    }
    return 0;
}