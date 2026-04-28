#include<stdio.h>
#include<stdlib.h>
 #include "parking.h"

void vehicle_exit() {
    char n[20];
    int h;
    printf("\nEnter Vehicle No to Exit: ");
    scanf("%s", n);

    for(int i = 0; i < total; i++) {
        if(strcmp(list[i].v_num, n) == 0) {
            printf("Total Hours parked=  ");
            scanf("%d", &h);
            printf("Please pay: %d Rupees\n", h * 20);
            
           
            for(int j = i; j < total - 1; j++) {
                list[j] = list[j+1];
            }
            total--;
            printf("Vehicle Exited.\n");
            return;
        }
    }
    printf("Vehicle not found!\n");
}