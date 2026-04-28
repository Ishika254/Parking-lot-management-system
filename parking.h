#ifndef PARKING_H
#define PARKING_H

#include <stdio.h>
#include <string.h>

struct Car {
    int s_no;       
    char v_num[20]; 
    char type[10];  
};

extern struct Car list[50];
extern int total;
extern char my_user[100];
extern char my_pass[100];


int check_login();
void vehicle_entry();
void vehicle_exit();
void search_vehicle();
void show_report();

#endif