#include<stdio.h>
#include "parking.h"

void vehicle_entry() 
{
    printf("\nSlot number: "); 
    scanf("%d", &list[total].s_no);
    int i; 
    for(i = 0; i < total; i++) {
        if(list[i].s_no == list[total].s_no)
         {
            printf("\nError:Slot already taken! Please try again.\n");
            return; 
        }
    }
    printf("vehicle No: "); 
    scanf("%s", list[total].v_num);
    printf("Type of vehicle: "); 
    scanf("%s", list[total].type);
    total++;
    printf("Slot given sucessfully!\n");
}